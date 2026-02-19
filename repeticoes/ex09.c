/*
Autor: Guilherme Paiva Friedrich
Data: 10/04/2025
Objetivo: 

A prefeitura de uma cidade realizou uma pesquisa entre seus habitantes, coletando dados sobre
o salário e o número de filhos. Com base nessa pesquisa, a prefeitura deseja obter as seguintes
informações:
1. Média do salário da população.
2. Média do número de filhos.
3. Maior salário registrado.
4. Percentual de pessoas com salário até R$100,00.
Tarefa:
Elabore um algoritmo em Linguagem C que:
 Leia repetidamente o salário e o número de filhos de cada habitante.
 Calcule e exiba:
 A média do salário da população.
 A média do número de filhos.
 O maior salário.
 O percentual de pessoas com salário até R$100,00.
Observações:
 A leitura de dados deve ser finalizada quando um salário negativo for informado.
 Utilize a estrutura de controle do-while para garantir que os dados sejam lidos pelo
menos uma vez.

*/

#include <stdio.h>
int main()
{
    int filhos, somaFilhos = 0, totalPessoas = 0, salarioAte100 = 0;
    float salario, somaSalario = 0, maiorSalario = 0;

    do
    {
        printf("Informe o salario (valor negativo para encerrar): R$ ");
        scanf("%f", &salario);

        if (salario < 0 )
        {
            break;
        }

        printf("Informe o número de filhos: ");
        scanf("%d", &filhos);
        
        somaSalario += salario;
        somaFilhos += filhos;
        totalPessoas++;

        if (salario > maiorSalario)
        {
            maiorSalario = salario;
        }

        if (salario <= 100)
        {
            salarioAte100 = 100;
        }
        
        
    } while (salario >= 0);

    if (totalPessoas > 0)
    {
        printf("\nResultados da Pesquisa: ");
        printf("\n1 - Média do salário: R$ %.2f\n", somaSalario / totalPessoas);
        printf("2 - Média do número de filhos: %.2f\n", (float)somaFilhos / totalPessoas);
        printf("3 - Maior salário registrado: R$ %.2f", maiorSalario);
        printf("\n4 - Percentual com salário até R$100,00: %.2f%%\n", (float)salarioAte100 / totalPessoas * 100); 
    } else {
        printf("Nenhum dado válido foi inserido.\n");
    }



    return 0;
}