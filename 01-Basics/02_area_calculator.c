/*
 C Program to calculate the area of a circle, rectangle, square  or triangle based on the user's choice.
 Written without if-else or switch, using only relational and arithmetic operators.
 */
#include <stdio.h>

int main()
{
    const float PI = 3.14159;

    int choice;
    float radius, length, breadth, side, base, height;
    float area_Circle, area_Rectangle, area_Square, area_Triangle;
    float selectedArea;

    printf("----- Area Calculator -----\n");
    printf("1. Circle\n");
    printf("2. Rectangle\n");
    printf("3. Square\n");
    printf("4. Triangle\n");

    printf("\nEnter your choice (1-4): ");
    scanf("%d", &choice);

    printf("\nNote: Enter all dimensions in metres\n");

    printf("\nEnter the radius of the circle : ");
    scanf("%f", &radius);

    printf("Enter the length and breadth of the rectangle : ");
    scanf("%f %f", &length, &breadth);

    printf("Enter the side of the square: ");
    scanf("%f", &side);

    printf("Enter the base and height of the triangle : ");
    scanf("%f %f", &base, &height);

    area_Circle = PI * radius * radius;
    area_Rectangle = length * breadth;
    area_Square = side * side;
    area_Triangle = 0.5 * base * height;

    /*
    (choice == n) evaluates to 1 for the selected shape
    and 0 for all others. Multiplying by 0 removes an area,
    multiplying by 1 keeps it, so only one area survives.
    */
    selectedArea = (choice == 1) * area_Circle
                 + (choice == 2) * area_Rectangle
                 + (choice == 3) * area_Square
                 + (choice == 4) * area_Triangle;

    printf("\nArea of the selected shape = %.2f sq. metres\n", selectedArea);

    return 0;
}
