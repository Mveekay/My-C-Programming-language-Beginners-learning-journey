#include <stdio.h>

int main() {
    double num1, num2, results;
    int choice;

    printf("\nEnter the first number : ");
    scanf("%lf", &num1);

    printf("Enter the second number : ");
    scanf("%lf", &num2);          // Bug 2 fixed: added &

    printf("   SELECT AN OPERATION\n");
    printf(" 1. Addition      (+)\n");
    printf(" 2. Subtraction   (-)\n");
    printf(" 3. Multiplication(*)\n");
    printf(" 4. Division      (/)\n");
    printf("------------------------------\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);         // Bug 3 fixed: &choice moved outside quotes

    printf("\n------------------------------\n");
    printf("        RESULT\n");
    printf("\n------------------------------\n");

    switch (choice) {
        case 1:
            results = num1 + num2;
            printf("  %.2lf  +  %.2lf  =  %.2lf\n", num1, num2, results);
            break;
        case 2:
            results = num1 - num2;
            printf("  %.2lf  -  %.2lf  =  %.2lf\n", num1, num2, results);
            break;
        case 3:
            results = num1 * num2;
            printf("  %.2lf  *  %.2lf  =  %.2lf\n", num1, num2, results);
            break;
        case 4:
            if (num2 == 0) {
                printf("  ERROR: Division by zero is not allowed!\n");
            } else {
                results = num1 / num2;
                printf("  %.2lf  /  %.2lf  =  %.2lf\n", num1, num2, results);
            }
            break;
        default:
            printf("  ERROR: Invalid choice! Please enter a number between 1 and 4.\n");
            break;
    }

    printf("Thank you so much");
    return 0;
}