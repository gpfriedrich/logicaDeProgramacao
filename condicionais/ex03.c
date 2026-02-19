/*Autor: Guilherme Paiva Friedrich
Data: 01/04/2025
Objetivo: Ler duas variáveis A e B, se a variável A for menor que B, fazer Y= B – A, se B for menor que A fazer Y= A – B,
caso sejam iguais fazer Y = A + B, imprimir no final os valores de A, B e Y.*/

#include <stdio.h>
int main()
{
    // variaveis 
    int valorA, valorB, valorY;

    //dados
    printf("Digite valores para A e B:");
    printf("\nValor de A: ");
    scanf("%d", &valorA);
    printf("Valor de B: ");
    scanf("%d", &valorB);

    //calculos

    if (valorA < valorB)
    {
        valorY = valorB - valorA;
    }
    else if (valorB < valorA)
    {
        valorY = valorA - valorB;
    }
    else 
    {
        valorY = valorA + valorB;
    }

    //saída

    printf("\nResultados:");
    printf("\nValor de A: %d", valorA);
    printf("\nValor de B: %d", valorB);
    printf("\nValor de Y: %d", valorY);

    return 0;
}