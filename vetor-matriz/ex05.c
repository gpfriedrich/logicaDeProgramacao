/*
Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo: Crie um algoritmo que leia um vetor de 10 números reais e imprima a soma
dos valores que são maiores que a média do vetor.
Passos para a Solução:
1. Ler os Dados do Vetor: Solicitar ao usuário que insira 10 números reais e
armazená-los em um vetor.
2. Calcular a Soma dos Valores: Percorrer o vetor e somar todos os valores.
3. Calcular a Média: Dividir a soma total pelo número de elementos.
4. Mostrar a Média: Exibir o valor da média calculada.
5. Somar Valores Maiores que a Média: Percorrer o vetor novamente, verificando
se cada valor é maior que a média, e somar esses valores. 

*/

#include <stdio.h>

int main()
{
    //variaveis
    int vetor[10];
    int somaNum = 0;
    int i;
    int maiorAmedia = 0;
    float media;

    //Entrada de dados

    printf("Digite 10 números inteiros.\n");
    printf("\n");

    //Calculo e Separação dos dados

    for ( i = 0; i < 10; i++)
    {
        printf("Valor %d: ", i + 1);
        scanf("%d", &vetor[i]);

        somaNum += vetor[i];

    }

    media = somaNum / 10.0;

    for ( i = 0; i < 10; i++)
    {
         if (vetor[i] > media)
        {
            maiorAmedia += vetor[i];
        }
    }
    

    //Saída de dados
        


    printf("\nMédia dos valores: %.2f", media);
    printf("\nSoma dos valores maiores que a Média: %d", maiorAmedia);
    


    return 0;
}