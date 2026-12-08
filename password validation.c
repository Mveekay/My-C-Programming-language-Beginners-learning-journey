#include <stdio.h>
#include <string.h>

int main(void) {
    const char *correctPassword = "Victor123";
    char input[20];

    do {
        printf("Enter password: ");
        if (scanf("%19s", input) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            input[0] = '\0';
        }

        if (strcmp(input, correctPassword) != 0) {
            printf("Incorrect password. Please try again.\n");
        }
    } while (strcmp(input, correctPassword) != 0);

    printf("Access granted.\n");
    return 0;
}