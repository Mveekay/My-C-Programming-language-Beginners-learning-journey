#include <stdio.h>

int main(void) {
    int choice;
    int a, b;

    do {
        printf("1. Add\n\n2. Subtract\n\n3. Exit\n\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            choice = 0;
        }

        switch (choice) {
            case 1:
                printf("Enter two integers: ");
                if (scanf("%d %d", &a, &b) != 2) {
                    int ch;
                    while ((ch = getchar()) != '\n' && ch != EOF) {}
                    printf("Invalid input.\n\n");
                } else {
                    printf("%d + %d = %d\n\n", a, b, a + b);
                }
                  printf("Enter two integers: ");
                if (scanf("%d %d", &a, &b) != 2) {
                    int ch;
                    while ((ch = getchar()) != '\n' && ch != EOF) {}
                    printf("Invalid input.\n\n");
                } else {
                    printf("%d + %d = %d\n\n", a, b, a + b);
                }
                break;
            case 2:
                printf("Enter two integers: ");
                if (scanf("%d %d", &a, &b) != 2) {
                    int ch;
                    while ((ch = getchar()) != '\n' && ch != EOF) {}
                    printf("Invalid input.\n\n");
                } else {
                    printf("%d - %d = %d\n\n", a, b, a - b);
                }
                break;
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n\n");
        }
    } while (choice != 3);

    return 0;
}
