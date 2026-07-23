#include <stdio.h>
/// @brief
/// @return
int main()
{
    int max_hp;
    int damage;
    int poisoned;
    int attack_count;

    printf("enter Max_HP: ");
    scanf("%d", &max_hp);
    printf("enter Damage Taken: ");
    scanf("%d", &damage);
    printf("enter Poisoned (0/1): ");
    scanf("%d", &poisoned);
    printf("enter Attack Count: ");
    scanf("%d", &attack_count);

    printf("\n=== Character State ===\n");

    int max_hp_now = max_hp - damage;
    if (max_hp_now <= 0)
    {
        printf("State: Dead\n");
    }
    else if (max_hp_now >= 1)
    {
        int filled = max_hp_now * 10 / max_hp;
        printf("HP : [");
        for (int i = 0; i < 10; i++)
        {
            printf(i < filled ? "█" : "-");
        }
        printf("] %d/%d\n", max_hp_now, max_hp);

        if (attack_count % 5 == 0)
        {
            if (poisoned == 0)
            {
                printf("State: Normal\n");
                printf("Ultimate Ready! (Attack #5)\n");
            }
            else
            {
                printf("State: Poisoned\n");
                printf("Ultimate Ready! (Attack #5)\n");
            }
        }
        else if (max_hp_now < max_hp * 0.25)
        {
            printf("State: Critical\n");
        }
        else if (poisoned == 1)
        {
            printf("State: Poisoned\n");
        }
        else
        {
            printf("State: Normal\n");
        }
    }

    return 0;
}