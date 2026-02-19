/*
Aluno: Guilherme Paiva Friedrich
Data: 19/05
Objetivo:  

Imprimir Números em Ordem Inversa
Descrição: Crie um algoritmo que leia 10 números inteiros em um vetor e, em seguida,
imprima esses números na tela na ordem inversa.
Passos para a Solução:
1. Declarar o Vetor: Crie um vetor que possa armazenar 10 números inteiros.
2. Ler os Números: Utilize um loop para solicitar que o usuário insira 10 números
inteiros, armazenando-os no vetor.
3. Imprimir em Ordem Inversa: Use outro loop para exibir os números do vetor na
ordem inversa. 

*/


#include <stdio.h>
#include <windows.h>

int main()
{

    //declaração da variaveis

    int vetor[10];
    int i;


    // entrada de dados
    printf("Digite 10 Números inteiros: \n");
    for ( i = 0; i < 10; i++)
    {
        printf("\nValor %d: ", i + 1);
        scanf("%d", &vetor[i]);

    }

    // Saída de dados

    system("cls");
    for ( i = 9; i >= 0; i--)
    {
        printf("\nValor %d: %d", i+1, vetor[i]);
    }
    
    return 0 ;
}