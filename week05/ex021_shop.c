#include <stdio.h>
int main()
{
    int gold = 1000;
    int choice;

    printf("=== ITEM SHOP ===\n");
    printf("Gold: %d\n\n", gold);
    printf("1. Health Potion - 50 Gold (+50 HP)\n");
    printf("2. Mana Potion   - 80 Gold (+30 MP)\n");
    printf("3. Iron Sword    - 500 Gold (+20 ATK)\n");
    printf("4. Leather Armor - 300 Gold (+15 DEF)\n");
    printf("5. Warrior Bundle - 720 Gold (+20 ATK,+15 DEF)\n");
    printf("6. Exit\n\n");

    printf("Select item: ");
    scanf("%d", &choice);

    printf("\n=== Purchase ===\n");
    switch (choice)
    {
    case 1:
        if (gold < 50)
        {
            printf("Not enough Gold!\n");
        }
        else
        {
            gold -= 50;
            printf("Health Potion: 50 Gold\n");
            printf("Remaining : %d Gold\n", gold);
            printf("HP Bonus  : +50\n\n");

            printf("Item purchased successfully!\n");
        }
        break;

    case 2:
        if (gold < 80)
        {
            printf("Not enough Gold!\n");
        }
        else
        {
            gold -= 80;
            printf("Mana Potion: 80 Gold\n");
            printf("Remaining : %d Gold\n", gold);
            printf("MP Bonus  : +30\n\n");

            printf("Item purchased successfully!\n");
        }
        break;

    case 3:
        if (gold < 500)
        {
            printf("Not enough Gold!\n");
        }
        else
        {
            gold -= 500;
            printf("Iron Sword: 500 Gold\n");
            printf("Remaining : %d Gold\n", gold);
            printf("ATK Bonus : +20\n\n");

            printf("Item purchased successfully!\n");
        }
        break;

    case 4:
        if (gold < 300)
        {
            printf("Not enough Gold!\n");
        }
        else
        {
            gold -= 300;
            printf("Leather Armor: 300 Gold\n");
            printf("Remaining : %d Gold\n", gold);
            printf("DEF Bonus : +15\n\n");

            printf("Item purchased successfully!\n");
        }
        break;

    case 5:
        if (gold < 720)
        {
            printf("Not enough Gold!\n");
        }
        else
        {
            gold -= ((500 + 300) * 0.9);
            printf("Warrior Bundle: 720 Gold\n");
            printf("Remaining : %d Gold\n", gold);
            printf("ATK Bonus : +20\n");
            printf("DEF Bonus : +15\n\n");

            printf("Item purchased successfully!\n");
        }
        break;

    case 6:
        printf("Exited shop.\n");
        break;

    default:
        printf("Invalid choice!\n");
        break;

        return 0;
    }
}