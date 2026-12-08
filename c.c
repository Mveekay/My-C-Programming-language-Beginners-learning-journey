#include <stdio.h>

float average (float a, float b, float c) {
    return (a + b + c) /3 ; 
}
int main () {
    float result =  average(10, 20, 10);
    printf("average: %2f\n", result);
    return 0;

}