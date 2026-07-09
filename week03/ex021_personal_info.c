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
    printf("Favorite Subject: ");
    scanf("%s", Subject);

    printf("\n");
    printf("=== Personal Info ===\n");
    printf("Name\t\t\t: %s\n", name);
    printf("Age\t\t\t: %d %s\n", age, "years old");
    printf("GPA\t\t\t: %.2f\n", gpa);
    printf("Favorite Subject\t: %s\n", Subject);
    return 0;
}