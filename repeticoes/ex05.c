/*
Autor: Guilherme Paiva Friedrich
Data: 09/04/2025
Objetivo: Apresentar as potências de 3 variando de 0 a 15. Deve ser considerado que qualquer número
elevado a zero é 1, e elevado a 1 é ele próprio.
*/

#include <stdio.h>
#include <math.h>
int main ()
{
    int contador;
    int potencia = 3;
    int resultado = 1;
    pow(potencia, contador);

    printf("Potências de 3 variando de 0 a 15:\n");
    for ( contador = 0; contador <= 15; contador++)
    {
        resultado = pow(potencia, contador);
        printf("3^%d = %d\n", contador, resultado);
    }

    return 0;
}