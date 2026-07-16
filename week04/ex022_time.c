#include <stdio.h>
int main()
{
    int time_seconds;
    printf("Enter time seconds: ");
    scanf("%d", &time_seconds);

    int hours = time_seconds / 3600;
    int minutes = (time_seconds % 3600) / 60;
    int seconds = time_seconds % 60;

    printf("Input %02d\n", time_seconds);
    printf("Output %02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}