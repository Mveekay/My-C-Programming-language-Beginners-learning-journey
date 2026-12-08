# include <stdio.h>

int main() {
    int age ;
    printf("What is you age?: ");
    scanf("%d", &age);
 
    if (age >= 18) {
        printf("%d\nYou are a Adult\n", age);
    } else {
        printf("%d\nYou are a minor\n", age);
     return 0;
    }

}