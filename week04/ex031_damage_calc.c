#include <stdio.h>
#include <math.h>
int main()
{
    int attack_power, defense, hit_number;
    printf("=== COMBAT SIMULATOR ===\n");
    printf("Enter Damage: ");
    scanf("%d", &attack_power);
    printf("Enter Defense: ");
    scanf("%d", &defense);
    printf("Enter Hit Number: ");
    scanf("%d", &hit_number);

    int base_damage = attack_power - defense;
    int damage;

    if (hit_number % 5 == 0)
    {
        damage = (int)ceil((double)base_damage * 1.5);
        printf("Critical Hit! Damage: %d\n", damage);
    }
    else
    {
        damage = base_damage;
        printf("Normal Hit! Damage: %d\n", damage);
    }

    return 0;
}