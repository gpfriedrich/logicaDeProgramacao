/*
Autor: Guilherme Paiva Friedrich
Data: 03/04/25
Objetivo: Faça um programa que determina o menor entre três valores inteiros lidos. 
*/


#include <stdio.h>
int main()
{
    //variaveis
    int valor1, valor2, valor3;
    int menor, maior;

    //dados
    printf("Insira Três números inteiros: ");
    scanf("%d %d %d", &valor1, &valor2, &valor3);

    //calculos menor e maior
    menor = valor1;
    if (valor2 < menor)
        menor = valor2;
    if (valor3 < menor)
        menor = valor3;
        

     // Exibir resultados
     printf("O menor número é: %d\n", menor);

    return 0;
}