/*
Autor: Guilherme Paiva Friedrich
Data: 09/04/2025
Objetivo: Apresentar o quadrado dos números inteiros de 15 a 200. 

*/
#include <stdio.h>
int main ()
{
    int contador;
    for ( contador = 15; contador <= 200; contador++)
    {
        printf("\nO quadro do numero %d e = %d",contador, contador * contador);
    }
    
    
    return 0;
}