/*
Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo: Crie um algoritmo que leia um vetor de 8 números reais e imprima os
números na ordem inversa.
Passos para a Solução:
1. Ler os Dados do Vetor: Solicitar ao usuário que insira 8 números reais e
armazená-los em um vetor.
2. Imprimir em Ordem Inversa: Percorrer o vetor de trás para frente e imprimir os
números. 

*/

#include <stdio.h>
#include <windows.h>

int main()

{

    //declaração da variaveis

    int vetor[8];
    int i;


    // entrada de dados
    printf("Digite 8 Numeros inteiros: \n");
    for ( i = 0; i < 8; i++)
    {
        printf("\nValor %d: ", i + 1);
        scanf("%d", &vetor[i]);

    }

    // Saída de dados

    system("cls");
    for ( i = 7; i >= 0; i--)
    {
        printf("\nValor %d: %d", i+1, vetor[i]);
    }
    


    return 0;
}