#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h> // ใช้สำหรับ Sleep() และ Beep() เสียงเอฟเฟกต์

// ANSI Color System
#define COLOR_RESET "\033[0m"
#define COLOR_RED "\033[1;31m"
#define COLOR_GREEN "\033[1;32m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_MAGENTA "\033[1;35m"
#define COLOR_CYAN "\033[1;36m"
#define COLOR_BOLD "\033[1m"

// โครงสร้างข้อมูลผู้เล่น (Player State)
typedef struct
{
    char name[32];
    int hp;
    int maxHp;
    int level;
    int exp;
    int expToNext;
    int score;
    int streak;
    int rerolls; // ไอเทมสิทธิ์การทอยใหม่
} Player;

// โครงสร้างข้อมูลศัตรู (Monster)
typedef struct
{
    char name[32];
    int hp;
    int maxHp;
    int atk;
} Monster;

// ฟังก์ชันเสียงเอฟเฟกต์ 8-bit
void playSound(const char *type)
{
    if (strcmp(type, "roll") == 0)
        Beep(600, 40);
    else if (strcmp(type, "hit") == 0)
    {
        Beep(800, 100);
        Beep(1200, 150);
    }
    else if (strcmp(type, "hurt") == 0)
    {
        Beep(300, 150);
        Beep(150, 200);
    }
    else if (strcmp(type, "win") == 0)
    {
        Beep(523, 100);
        Beep(659, 100);
        Beep(784, 200);
    }
    else if (strcmp(type, "lvl") == 0)
    {
        Beep(400, 80);
        Beep(600, 80);
        Beep(800, 80);
        Beep(1000, 200);
    }
}

// อนิเมชันการทอยลูกเต๋าสุ่มวิ่งบนหน้าจอ
int rollDiceAnimated(void)
{
    int val = 1;
    printf(COLOR_YELLOW "🎲 Rolling: ");
    for (int i = 0; i < 12; i++)
    {
        val = (rand() % 6) + 1;
        printf("\b[%d]", val);
        fflush(stdout);
        playSound("roll");
        Sleep(60 + i * 15);
    }
    printf("\b[%d]\n" COLOR_RESET, val);
    return val;
}

// วาด ASCII Health Bar
void drawBar(const char *label, int current, int max, const char *color)
{
    printf("%s: %s[", label, color);
    int totalBlocks = 15;
    int filled = (int)((float)current / max * totalBlocks);
    for (int i = 0; i < totalBlocks; i++)
    {
        if (i < filled)
            printf("█");
        else
            printf("-");
    }
    printf("] %d/%d\n" COLOR_RESET, current, max);
}

// สร้าง Monster ตามระดับเลเวล (Return dynamic memory)
Monster *createMonster(int playerLevel)
{
    Monster *m = (Monster *)malloc(sizeof(Monster));
    const char *names[] = {"Goblin", "Skeleton", "Orc Berserker", "Shadow Knight", "Red Dragon"};
    int index = (playerLevel - 1) % 5;

    snprintf(m->name, sizeof(m->name), "%s", names[index]);
    m->maxHp = 10 + (playerLevel * 8);
    m->hp = m->maxHp;
    m->atk = 2 + (playerLevel * 3);
    return m;
}

// เพิ่ม EXP และตรวจสอบการ Level Up ผ่าน Pointer
void addExp(Player *p, int amount)
{
    p->exp += amount;
    printf(COLOR_CYAN "✨ Gained +%d EXP!\n" COLOR_RESET, amount);
    if (p->exp >= p->expToNext)
    {
        p->level++;
        p->exp -= p->expToNext;
        p->expToNext += 15;
        p->maxHp += 10;
        p->hp = p->maxHp; // Heal เต็มเมื่อเลเวลขึ้น
        p->rerolls++;
        playSound("lvl");
        printf(COLOR_MAGENTA "🎉 LEVEL UP! You are now Level %d! (+10 Max HP, +1 Reroll)\n" COLOR_RESET, p->level);
    }
}

// รับคำตอบแบบพรีเมียม (รองรับ Reroll Item)
void getPlayerGuess(int *guess, Player *p)
{
    int valid = 0;
    while (!valid)
    {
        printf("Choose action (" COLOR_GREEN "1-6" COLOR_RESET " to guess");
        if (p->rerolls > 0)
            printf(", " COLOR_YELLOW "'9' for Reroll [%d left]" COLOR_RESET, p->rerolls);
        printf("): ");

        if (scanf("%d", guess) != 1)
        {
            while (getchar() != '\n')
                ;
            printf(COLOR_RED "Invalid input! Enter a number.\n" COLOR_RESET);
            continue;
        }

        if (*guess == 9 && p->rerolls > 0)
        {
            p->rerolls--;
            printf(COLOR_YELLOW "🔄 Item used! Rerolling target...\n" COLOR_RESET);
            *guess = -1; // Flag สำหรับแจ้งเตือนการทอยใหม่
            valid = 1;
        }
        else if (*guess >= 1 && *guess <= 6)
        {
            valid = 1;
        }
        else
        {
            printf(COLOR_RED "Out of range! Enter 1-6.\n" COLOR_RESET);
        }
    }
}

// ประมวลผลการต่อสู้ (Battle Logic)
void processBattleRound(Player *p, Monster *m, int round)
{
    printf("\n" COLOR_BOLD "================ ROUND %d ================" COLOR_RESET "\n", round);
    drawBar(p->name, p->hp, p->maxHp, COLOR_GREEN);
    drawBar(m->name, m->hp, m->maxHp, COLOR_RED);

    int guess;
    getPlayerGuess(&guess, p);

    // กรณีผู้เล่นใช้ Reroll
    if (guess == -1)
        return;

    int dice = rollDiceAnimated();
    int diff = abs(dice - guess);

    if (diff == 0)
    {
        // Perfect Hit
        p->streak++;
        int bonusDamage = p->streak * 3;
        int damage = 12 + bonusDamage;
        m->hp -= damage;
        p->score += 50;
        playSound("hit");
        printf(COLOR_GREEN "💥 CRITICAL HIT! Perfect guess! Dealt %d damage! (Streak x%d)\n" COLOR_RESET, damage, p->streak);
        addExp(p, 20);
    }
    else if (diff == 1)
    {
        // Glancing Hit
        p->streak = 0;
        int damage = 5;
        m->hp -= damage;
        p->score += 10;
        playSound("hit");
        printf(COLOR_YELLOW "⚔️ CLOSE HIT! Dealt %d damage.\n" COLOR_RESET, damage);
        addExp(p, 5);
    }
    else
    {
        // Miss & Counter Attack
        p->streak = 0;
        p->hp -= m->atk;
        playSound("hurt");
        printf(COLOR_RED "❌ MISSED! %s countered you for %d damage!\n" COLOR_RESET, m->name, m->atk);
    }

    if (p->hp < 0)
        p->hp = 0;
    if (m->hp < 0)
        m->hp = 0;
}

int main()
{
    srand((unsigned)time(NULL));

    // Dynamic Allocation สำหรับตัวแปรโครงสร้างผู้เล่น
    Player *player = (Player *)malloc(sizeof(Player));
    player->hp = 30;
    player->maxHp = 30;
    player->level = 1;
    player->exp = 0;
    player->expToNext = 20;
    player->score = 0;
    player->streak = 0;
    player->rerolls = 1;

    printf("Enter Hero Name: ");
    scanf("%31s", player->name);

    printf(COLOR_CYAN "\n============================================\n");
    printf("   WELCOME TO DICE DUNGEON RPG, %s!   \n", player->name);
    printf("============================================\n" COLOR_RESET);

    int round = 1;
    while (player->hp > 0)
    {
        Monster *monster = createMonster(player->level);
        printf("\n" COLOR_MAGENTA "⚠️ A wild %s (LVL %d) appeared!" COLOR_RESET "\n", monster->name, player->level);

        while (monster->hp > 0 && player->hp > 0)
        {
            processBattleRound(player, monster, round++);
        }

        if (monster->hp <= 0)
        {
            playSound("win");
            printf(COLOR_GREEN "\n🏆 You defeated %s! +100 Bonus Score!\n" COLOR_RESET, monster->name);
            player->score += 100;
            addExp(player, 15);
        }

        free(monster); // คืนพื้นที่ Memory ของ Monster ตัวที่ตายแล้ว
    }

    // End Game Screen
    printf("\n" COLOR_RED "============================================\n");
    printf("  ☠️ GAME OVER - YOU DIED!\n");
    printf("  Hero: %s | Final Level: %d\n", player->name, player->level);
    printf("  Final Score: " COLOR_YELLOW "%d" COLOR_RED "\n", player->score);
    printf("============================================\n" COLOR_RESET);

    free(player); // Clean up memory
    return 0;
}