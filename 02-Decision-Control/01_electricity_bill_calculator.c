#include <stdio.h>

int main() {
    int units, late;
    float bill;

    printf("Enter units: ");
    scanf("%d", &units);

    printf("Is payment late? (1 = Yes, 0 = No): ");
    scanf("%d", &late);

    // Decision Control : 
    if (units <= 100) {
        bill = units * 5;
    }
    else if (units <= 300) {
        bill = 100 * 5 + (units - 100) * 7;
    }
    else {
        bill = 100 * 5 + 200 * 7 + (units - 300) * 10;
    }

    // late fee
    if (late == 1) {
        if (bill > 1000)
            bill = bill + 100;
        else
            bill = bill + 50;
    }

    printf("\nTotal Bill = Rs. %.2f\n", bill);

    // ternary operator
    printf("Usage: %s\n", units > 300 ? "High" : "Normal");

    return 0;
}
