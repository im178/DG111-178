#include <stdio.h>
int main()  
{
    float weight, height_cm, height_m, bmi;

    printf("Enter weight (kg): ");
    scanf("%f", &weight);

    printf("Enter height (cm): ");
    scanf("%f", &height_cm);
    height_m = height_cm / 100.0;

    bmi = weight / (height_m * height_m);

    printf("BMI: %.2f\n", bmi);

    if (bmi < 18.5)
        printf("Category: Underweight\n");
    else if (bmi < 24.9)
        printf("Category: Normal\n");
    else if (bmi < 29.9)
        printf("Category: Overweight\n");
    else
        printf("Category: Obese\n");

    return 0;
}