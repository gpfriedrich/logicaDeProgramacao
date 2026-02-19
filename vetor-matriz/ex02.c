/*
Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo:  Crie um algoritmo que leia 15 elementos de um vetor A e construa um vetor
B, onde cada elemento de B é o quadrado do elemento correspondente em A. Ao final,
apresente os vetores A e B.
Passos para a Solução:
1. Declarar os Vetores: Crie dois vetores, A e B, que possam armazenar 15
elementos inteiros.
2. Ler os Elementos de A: Utilize um loop para solicitar que o usuário insira 15
números inteiros, armazenando-os no vetor A.
3. Calcular os Quadrados: Preencha o vetor B, onde cada elemento é o quadrado
do elemento correspondente em A.
4. Imprimir os Vetores: Exiba os elementos dos vetores A e B. 

*/


#include <stdio.h>
#include <windows.h>
int main()
{
    //variaveis
    int vetorA[15];
    int vetorB[15];
    int i;


    //entrada de dados 

    printf("Digite 15 números inteiros.\n");

    for ( i = 0; i < 15; i++)
    {
        printf("Valor %d: ", i+1);
        scanf("%d", &vetorA[i]);
    }

    //calculos dos elementos

    for ( i = 0; i < 15; i++)
    {
        vetorB[i] = vetorA[i] * vetorA[i];
    }


    // saida de dados
    
    system("cls");

printf("Vetor A: ");
for (i = 0; i < 15; i++) {
    printf("%d ", vetorA[i]);
}
printf("\n");

printf("Vetor B (quadrados): ");
for (i = 0; i < 15; i++) {
    printf("%d ", vetorB[i]);
}
printf("\n");

    

    return 0;
}