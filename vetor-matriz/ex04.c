/*
Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo: Crie um algoritmo que leia um vetor de 10 números inteiros e imprima o
menor e o maior número do vetor.
Passos para a Solução:
1. Ler os Dados do Vetor: Solicitar ao usuário que insira 10 números inteiros e
armazená-los em um vetor.
2. Inicializar o Menor e o Maior: Definir variáveis para armazenar o menor e o maior
número, inicializando-as com o primeiro elemento do vetor.
3. Percorrer o Vetor: Comparar cada número do vetor com o menor e o maior,
atualizando as variáveis conforme necessário.
4. Mostrar os Resultados: Exibir os valores do menor e do maior número. 

*/

#include <stdio.h>

int main ()
{
    // variaveis
    int vetor[10];
    int menorNum = 0, maiorNum = 0;
    int i;

    //dados

    printf("Digite 10 números inteiros.\n");
    for (i = 0; i < 10; i++)
    {
        printf("Digite o valor %d: ", i+1);
        scanf("%d", &vetor[i]);
        if (i == 0) {
            menorNum = vetor[i];
            maiorNum = vetor[i];
        } else {
            if (vetor[i] > maiorNum)
                maiorNum = vetor[i];
            if (vetor[i] < menorNum)
                menorNum = vetor[i];
        }
    }

    printf("\n");
    printf("Maior número: %d\n", maiorNum);
    printf("Menor número: %d\n", menorNum);

    return 0; 
}