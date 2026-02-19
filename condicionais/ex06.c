/*
Autor: Guilherme Paiva Friedrich
data: 05/06/25
Objetivo: Elaborar a leitura de um número inteiro e apresentar uma mensagem informando se o número é par ou impar.
*/

#include <stdio.h>
int main()
{
    //variaveis
    int num;

    printf("Insira um número inteiro: ");
    scanf("%d", &num);

    // calculo
    if (num % 2 == 0)
    {
        printf("\n Número é par.");
    } else {
        printf("\n Número é ímpar.");
    }
    
    return 0;
}