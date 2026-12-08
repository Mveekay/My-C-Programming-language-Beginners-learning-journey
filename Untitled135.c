#include <stdio.h>

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 0) {
        printf("Invalid age! Age cannot be negative.\n");
    } else if (age >= 0 && age <= 12) {
        printf("You are %d years old. You are a Child.\n", age);
    } else if (age >= 13 && age <= 17) {
        printf("You are %d years old. You are a Teenager.\n", age);
    } else if (age >= 18 && age <= 64) {
        printf("You are %d years old. You are an Adult.\n", age);
    } else if (age >= 65) {
        printf("You are %d years old. You are a Senior.\n", age);
    }

    return 0;
}
