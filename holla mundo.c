#include <stdio.h>

//cabecera o declaracion de la funcion
int sumar(int a, int b);

//implementacion de la funcion
int sumar(int a, int b)
{
    return a + b;
}
int main (void){

    printf("hola mundo\n");
    //llamado a la funcion
    printf("llamo a sumar: %d", sumar(2, 3));
    return 0;
}