// Compound Interest Calculator 

#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time;
    double amount, compound_Interest;

    printf("Enter Principal amount: ");
    scanf("%lf", &principal);

    printf("Enter rate of Interest (%%): ");
    scanf("%lf", &rate);

    printf("Enter time (in years): ");
    scanf("%lf", &time);

    // Total Amount and Compound Interest calculation using Formula

    amount = principal * pow((1 + rate / 100), time);
    compound_Interest = amount - principal;

    printf("\nTotal Amount: %.2lf\n", amount);
    printf("Compound Interest: %.2lf\n", compound_Interest);

    return 0;
}
