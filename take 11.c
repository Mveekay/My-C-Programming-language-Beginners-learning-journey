/*
 * ARITHMETIC.c
 * A simple calculator program that performs basic arithmetic operations:
 * Addition, Subtraction, Multiplication, and Division.
 * Uses a switch statement to handle user-selected operations.
 */

#include <stdio.h>

int main() {
    double num1, num2, result;
    int choice;

    printf("========================================\n");
    printf("        BASIC ARITHMETIC CALCULATOR     \n");
    printf("========================================\n");

    /* Prompt user for two numbers */
    printf("\nEnter the first number  : ");
    scanf("%lf", &num1);

    printf("Enter the second number : ");
    scanf("%lf", &num2);

    /* Display the operation menu */
    printf("\n----------------------------------------\n");
    printf("       SELECT AN OPERATION\n");
    printf("----------------------------------------\n");
    printf("  1. Addition       (+)\n");
    printf("  2. Subtraction    (-)\n");
    printf("  3. Multiplication (*)\n");
    printf("  4. Division       (/)\n");
    printf("----------------------------------------\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("\n========================================\n");
    printf("              RESULT\n");
    printf("========================================\n");

    /* Switch statement to handle each operation */
    switch (choice) {

        case 1:   /* Addition */
            result = num1 + num2;
            printf("  %.2lf  +  %.2lf  =  %.2lf\n", num1, num2, result);
            break;

        case 2:   /* Subtraction */
            result = num1 - num2;
            printf("  %.2lf  -  %.2lf  =  %.2lf\n", num1, num2, result);
            break;

        case 3:   /* Multiplication */
            result = num1 * num2;
            printf("  %.2lf  *  %.2lf  =  %.2lf\n", num1, num2, result);
            break;

        case 4:   /* Division */
            if (num2 == 0) {
                printf("  ERROR: Division by zero is not allowed!\n");
            } else {
                result = num1 / num2;
                printf("  %.2lf  /  %.2lf  =  %.2lf\n", num1, num2, result);
            }
            break;

        default:  /* Invalid choice */
            printf("  ERROR: Invalid choice! Please enter a number between 1 and 4.\n");
            break;
    }

    printf("========================================\n");
    printf("\nThank you for using the calculator!\n");

    return 0;
}