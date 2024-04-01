#include <stdio.h>
#include <math.h>

int main()
{
    float principle, rate;
    int time;

    printf("Enter principle: ");
    scanf("%f", &principle);

    printf("Enter rate: ");
    scanf("%f", &rate);

    printf("Enter time: ");
    scanf("%d", &time);

    // Simple Interest
    float simple_interest = (principle * rate * time) / 100;
    printf("Simple interest: %f\n", simple_interest);

    // Compound Interest
    float compound_interest = principle * pow((1 + rate / 100), time) - principle;
    printf("Compound interest: %f\n", compound_interest);

    return 0;
}