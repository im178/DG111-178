#include <stdio.h>
int main()
{
    // ประกาศและกาหนดค่าตัวแปร
    char name[50];
    int age;
    float gpa;
    char Subject[50];
    // แสดงค่าและขนาด
    printf("=== Enter Data ===\n");
    printf("Name = ");
    scanf("%s", name);
    printf("Age = ");
    scanf("%d", &age);
    printf("GPA = ");
    scanf("%f", &gpa);
    printf("Major: ");
    scanf("%s", Subject);
    printf("\n");
    printf("=== PERSONAL CARD ===\n");
    printf("┌───────────────────────────────┐\n");
    printf("│Name\t: %s\t\t│\n", name);
    printf("│Age\t: %d %s\t\t│\n", age, "years old");
    printf("│GPA\t: %.2f\t\t\t│\n", gpa);
    printf("│Major\t: %s\t\t│\n", Subject);
    printf("└───────────────────────────────┘\n");
    return 0;
}