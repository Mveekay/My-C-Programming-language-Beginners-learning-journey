#include <stdio.h>

int main() {
    int number = 32767;
    
    if (number % 2 != 0) {
        printf("The number %d is odd\n", number);
    }
    
    return 0;
}