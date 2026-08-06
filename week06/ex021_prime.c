#include <stdio.h>
int main()
{
    int n;
    int prime = 1;
    int not_prime = 0;
    int i;
    printf("Enter number: ");
    scanf("%d", &n);

    for (i = 2; i < n; i++)
        if (n % i == 0)
        {
            prime = 0;
            break;
        }

    if (prime)
    {
        printf("%d is a Prime Number\n", n);
    }
    else
    {
        printf("%d is not a Prime Number (divisible by %d)\n", n, i);
    }

    return 0;
}