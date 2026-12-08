#include <stdio.h>

int main () {

    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18) {
        printf("You are an young adult.\n");
    }
    if (age < 18) {
        printf("You are a teen");

    }
    if (age < 13) {
        printf("you are a child.\n");
    }
    if (age < 5) {
        printf("you are a baby.\n");
    }
    if (age < 0) {
        printf("Invalid age entered.\n");
    }
    if (age > 120) {
        printf("Invalid age entered.\n");
    }
    if (age >= 5 && age < 13) {
        printf("You are a child.\n");
    }
    
    
    if (age >= 65) {
        printf("You are a senior citizen.\n");
    }

    return 0;
    
}