#include <stdio.h>

int main() {

    int dayNo = 0;
    switch (dayNo){

        case 0:
            printf("Sunday");
            break;

        case 1 :
            printf("Monday");
            break;

        case 2:
            printf("Tuesday");
        default:
            printf("Invalid day");
    }

    return 0;
    }
