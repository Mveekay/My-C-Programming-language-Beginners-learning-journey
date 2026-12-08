#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Handle negative numbers by ignoring the sign
    if (num < 0)
        num = -num;

    // Special case: if the number is 0, it still has 1 digit
    if (num == 0) {
        count = 1;
    } else {
        while (num  != 0) {
            num = num / 10;   // remove the last digit
            count++;
        }
    }

    printf("Number of digits = %d\n", count);

    return 0;
}
