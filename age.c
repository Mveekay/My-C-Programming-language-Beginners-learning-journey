# include <stdio.h>

int main() {
/*int age = 18;
char name[]= "Joe";
printf("My name is %sand I am %d years old", name,age);
*/
int x = 10;
int y = 2;
int sum = x + y;
int diff = x - y;
int product = x * y;
int division =x / y;
int rem = x % y;
int increment = ++ y;
int decrement = -- x;
printf("x + y = %d\n", sum);
printf("x - y = %d\n", diff);
printf("x * y = %d\n", product);
printf("x / y = %d\n", division);
printf("x % y = %d\n", rem);
printf(" ++ y =%d\n", increment);
printf(" --x =%d\n", decrement);
return 0;
}
