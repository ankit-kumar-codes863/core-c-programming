#include <stdio.h>
#include <math.h>

int main() {
    float a, b;
    int choice;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Modulus\n6. Power\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Result = %.2f\n", a + b);
            break;
        case 2:
            printf("Result = %.2f\n", a - b);
            break;
        case 3:
            printf("Result = %.2f\n", a * b);
            break;
        case 4:
            if (b != 0)
                printf("Result = %.2f\n", a / b);
            else
                printf("Cannot divide by zero\n");
            break;
        case 5:
            if ((int)b != 0)
                printf("Result = %d\n", (int)a % (int)b);
            else
                printf("Cannot do modulus by zero\n");
            break;
        case 6:
            printf("Result = %.2f\n", pow(a, b));
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}
