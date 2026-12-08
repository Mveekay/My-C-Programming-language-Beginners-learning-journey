#include <stdio.h>
int product(int a, int b){
int result= a*b;
return result;
}
int main () {
//invoking the function
int result = product(10, 2);
printf("%d\n", result);
return 0;
}
