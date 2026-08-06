#include <stdio.h>
int main()
{
    printf("โจทย์ 1: Triangle\n");
    for (int row = 1; row <= 5; row++)
    {
        for (int col = 1; col <= row; col++)
        {
            printf("*");
        }
        printf("\n");
    }

    printf("โจทย์ 2: Square \n");
    int n = 4;
    for (int row = 1; row <= n; row++)
    {
        for (int col = 1; col <= n; col++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("โจทย์ 3 (Diamond): \n");
    for (int row = 1; row <= 3; row++)
    {
        for (int col = 1; col <= n - row; col++)
        {
            printf(" ");
        }
        for (int col = 1; col <= 2 * row - 1; col++)
        {
            printf("*");
        }
        printf("\n");
    }
    for (int row = 2; row >= 1; row--)
    {

        for (int col = 1; col <= n - row; col++)
        {
            printf(" ");
        }
        for (int col = 1; col <= 2 * row - 1; col++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}