#include <stdio.h>

void addition();
void subtraction();
void multiplication();
void division();
void displayMenu();

int main() {
    int choice;

    printf("========================================\n");
    printf("       WELCOME TO THE CALCULATOR        \n");
    printf("========================================\n");

    while (1) {
        displayMenu();
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);
        printf("\n------------------------------\n");

        switch (choice) {
            case 1:
                addition();
                break;
            case 2:
                subtraction();
                break;
            case 3:
                multiplication();
                break;
            case 4:
                division();
                break;
            case 5:
                printf("  Thank you for using the calculator!\n");
                printf("========================================\n");
                return 0;
            default:
                printf("  ERROR: Invalid choice! Please enter a number between 1 and 5.\n");
        }

        printf("------------------------------\n");
        printf("  Press Enter to continue...");
        getchar();  // consume leftover newline
        getchar();  // wait for user to press Enter
    }

    return 0;
}

void displayMenu() {
    printf("\n========================================\n");
    printf("              MAIN MENU                 \n");
    printf("========================================\n");
    printf("  1. Addition       (+)\n");
    printf("  2. Subtraction    (-)\n");
    printf("  3. Multiplication (*)\n");
    printf("  4. Division       (/)\n");
    printf("  5. Exit\n");
    printf("========================================\n");
}

void addition() {
    double num1, num2, result;
    printf("        ADDITION\n");
    printf("------------------------------\n");
    printf("  Enter first number  : ");
    scanf("%lf", &num1);
    printf("  Enter second number : ");
    scanf("%lf", &num2);
    result = num1 + num2;
    printf("\n------------------------------\n");
    printf("        RESULT\n");
    printf("------------------------------\n");
    printf("  %.2lf + %.2lf = %.2lf\n", num1, num2, result);
}

void subtraction() {
    double num1, num2, result;
    printf("        SUBTRACTION\n");
    printf("------------------------------\n");
    printf("  Enter first number  : ");
    scanf("%lf", &num1);
    printf("  Enter second number : ");
    scanf("%lf", &num2);
    result = num1 - num2;
    printf("\n------------------------------\n");
    printf("        RESULT\n");
    printf("------------------------------\n");
    printf("  %.2lf - %.2lf = %.2lf\n", num1, num2, result);
}

void multiplication() {
    double num1, num2, result;
    printf("        MULTIPLICATION\n");
    printf("------------------------------\n");
    printf("  Enter first number  : ");
    scanf("%lf", &num1);
    printf("  Enter second number : ");
    scanf("%lf", &num2);
    result = num1 * num2;
    printf("\n------------------------------\n");
    printf("        RESULT\n");
    printf("------------------------------\n");
    printf("  %.2lf * %.2lf = %.2lf\n", num1, num2, result);
}

void division() {
    double num1, num2, result;
    printf("        DIVISION\n");
    printf("------------------------------\n");
    printf("  Enter first number  : ");
    scanf("%lf", &num1);
    printf("  Enter second number : ");
    scanf("%lf", &num2);
    printf("\n------------------------------\n");
    printf("        RESULT\n");
    printf("------------------------------\n");
    if (num2 == 0) {
        printf("  ERROR: Division by zero is not allowed!\n");
    } else {
        result = num1 / num2;
        printf("  %.2lf / %.2lf = %.2lf\n", num1, num2, result);
    }
}
