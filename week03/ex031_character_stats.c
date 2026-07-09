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

    printf("\n");
    printf("=== Character Summary ===\n");
    printf("Name\t: %s\n", name);
    printf("Level\t: %d\n", Level);
    printf("HP\t: %d\n", Max_HP);
    printf("ATK\t: %d\n", Attack_Power);
    printf("DEF\t: %d\n", Defense);
    
    return 0;
}