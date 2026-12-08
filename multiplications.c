#include <stdio.h>

int main () {
int num;
int i = 1;

printf("enter the number?");
scanf("%d\n", &num);

while (i <= 12);{

    printf("%d x %d = %d\n", num, i, num * i);
    i++;
}

return 0;
}

