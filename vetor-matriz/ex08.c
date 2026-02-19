/*
Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo: Crie um algoritmo que leia um vetor de 10 notas de alunos e classifique
quantas notas estão acima da média, quantas estão na média e quantas estão abaixo.
Passos para a Solução:
1. Ler os Dados do Vetor: Solicitar ao usuário que insira 10 notas.
2. Calcular a Média: Somar todas as notas e calcular a média.
3. Classificar as Notas: Contar quantas notas estão acima, na média e abaixo da
média.
4. Mostrar os Resultados: Exibir a quantidade de notas em cada categoria. 
*/

#include <stdio.h>
int main()
{
    int vetor[10];
    int somaNotas = 0;
    float media;
    int naMedia = 0, acimaMedia = 0, abaixoMedia = 0;
    int i;

    printf("Digite as notas dos alunos.\n");

    for ( i = 0; i < 10; i++)
    {
        printf("Nota do aluno %d: ", i + 1);
        scanf("%d", &vetor[i]);

        somaNotas += vetor[i];

    }

    media = somaNotas / 10.0;

    for ( i = 0; i < 10; i++)
    {
        if (vetor[i] > media)
        {
            acimaMedia ++;
        } if (vetor[i] == media)
        {
            naMedia ++;
        } if (vetor[i] < media)
        {
            abaixoMedia++;
        }
        
    }
    
    printf("Alunos na média: %d", naMedia);
    printf("\nNotas acima da média: %d", acimaMedia);
    printf("\nNotas abaixo da média: %d", abaixoMedia);
    

    return 0; 
}