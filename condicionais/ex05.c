/*
Autor: Guilherme Paiva Friedrich
Data: 03/04/25
Objetivo: Determinar num conjunto de 3 números o menor deles, imprimindo-o e também o maior deles. 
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

    // Determinar o maior número
    maior = valor1;
    if (valor2 > maior)
        maior = valor2;
    if (valor3 > maior)
        maior = valor3;
        

     // Exibir resultados
     printf("O menor número é: %d\n", menor);
     printf("O maior número é: %d\n", maior);

    return 0;
}