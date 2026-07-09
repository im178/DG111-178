#include <stdio.h>
int main()
{
    // ประกาศและกาหนดค่าตัวแปร
    char name[50];
    int Max_HP;
    int Attack_Power;
    int Defense;
    int Level;
    // แสดงค่าและขนาด
    printf("=== Create Character ===\n");
    printf("Character Name = ");
    scanf("%s", name);
    printf("Max HP = ");
    scanf("%d", &Max_HP);
    printf("Attack Power = ");
    scanf("%d", &Attack_Power);
    printf("Defense = ");
    scanf("%d", &Defense);
    printf("Level = ");
    scanf("%d", &Level);

    // 1. คำนวณจำนวนบล็อกของ HP Bar (เต็ม 10)
    int hp_bar_length = (Max_HP * 10) / Max_HP;

    // 2. คำนวณเปอร์เซ็นต์ HP
    int hp_percent = (Max_HP * 100) / Max_HP;

    printf("\n");
    printf("=== CHARACTER SHEET ===\n");
    printf("╔═══════════════════════════════╗\n");
    printf("║Name\t: %-22s║\n", name);
    printf("╠═══════════════════════════════╣\n");
    printf("║Level\t: %-22d║\n", Level);
    printf("║HP\t: %-22d║\n", Max_HP);
    printf("║ATK\t: %-22d║\n", Attack_Power);
    printf("║DEF\t: %-22d║\n", Defense);
    printf("╠═══════════════════════════════╣\n");
    printf("║HP Bar: [");
    for (int i = 0; i < 10; i++)
    {
        if (i < hp_bar_length)
        {
            printf("█"); // ถ้าอยู่ในช่วง HP ที่เหลือ พิมพ์บล็อกทึบ
        }
        else
        {
            printf(" "); // ถ้า HP ลดลงไปแล้ว พิมพ์ช่องว่าง
        }
    }
    printf("]%d%-7%║\n", hp_percent);
    printf("║Power Score: %-18d║\n", (Attack_Power * 2 + Defense + Max_HP / 10));
    printf("╚═══════════════════════════════╝\n");
    return 0;
}