#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    srand(time(NULL));
    int target = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;

    printf("=== Number Guessing Game (1 - 100) ===\n");

    do
    {
        printf("Enter your guess: ");
        if (scanf("%d", &guess) != 1)
        {
            printf("Invalid input. Please enter an integer.\n");
            break;
        }

        attempts++;

        if (guess > target)
        {
            printf("Too High!\n");
        }
        else if (guess < target)
        {
            printf("Too Low!\n");
        }
        else
        {
            printf("Correct! You guessed it in %d attempts.\n", attempts);
        }

    } while (guess != target);

    return 0;
}