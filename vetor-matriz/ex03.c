/*
Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo:  : Crie um algoritmo que leia um vetor de 20 números reais e imprima a média
aritmética dos valores positivos e a média aritmética dos valores negativos.
Passos para a Solução:
1. Ler os Dados do Vetor: Solicitar ao usuário que insira 20 números reais e
armazená-los em um vetor.
2. Inicializar Variáveis: Criar variáveis para somar os valores positivos e negativos,
além de contadores para saber quantos positivos e negativos foram inseridos.
3. Calcular as Médias: Após percorrer o vetor, calcular as médias dos valores
positivos e negativos.
4. Mostrar as Médias: Exibir os resultados das médias. 

*/

#include <stdio.h>
#include <windows.h>
int main()
{
    int vetor[20];
    int i;
    float somaPositivo = 0, somaNegativo = 0;
    int contPositivo = 0, contNegativo = 0;

    //Entrada de dados

    printf("Digite 20 números inteiros.\n");
    for ( i = 0; i < 20; i++)
    {
        printf("Valor %d: ", i+1);
        scanf("%d", &vetor[i]);

        //contadores e somas do "+" e "-"

        if (vetor[i] > 0)
        {
            somaPositivo += vetor[i];
            contPositivo++;
        }

        else if (vetor[i] < 0)
        {
            somaNegativo += vetor[i];
            contNegativo++;
        }
        
        
    }

    //calculo e saída dos dados

    system("cls");

    if (contPositivo > 0)
    {
        printf("Média dos valores positivos: %.2f\n", somaPositivo / contPositivo);
    } else {
        printf("Nenhum valor positivo foi digitado\n");
    }

    if (contNegativo > 0)
    {
        printf("Média dos valores negativos: %.2f\n", somaNegativo / contNegativo);
    } else {
         printf("Nenhum valor negativo foi digitado.\n");
    }
    
    return 0;
}