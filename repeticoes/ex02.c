/*
Autor: Guilherme Paiva Friedrich
Data: 09/04/2025
Objetivo: Apresentar os resultados de uma tabuada de um número qualquer. Esta deverá ser impressa no
seguinte formato:
Considerando como exemplo o fornecimento do número 02.
2 x 1 = 2
2 x 2 = 4
.
.
2 x 10 = 20

*/


#include <stdio.h>
int main ()
{
    int num, contador;

    printf("Digite um número para demonstrar sua tabuada: ");
    scanf("%d", &num);
    printf("\nResultado: ");
    printf("\n");
    printf("\nTabuada do %d: ", num);

    for ( contador = 1; contador <= 10; contador++) 
    {
        printf("\n");
        printf("\n%d x %d = %d", num, contador, num * contador);
    }
  
    return 0;
}