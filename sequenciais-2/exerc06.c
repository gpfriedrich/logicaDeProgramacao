/* 
Autor: Guilherme Paiva Friedrich
Data: 27/03/25
Objetivo: Criar um programa para calcular e imprimir o salário bruto a ser recebido por um funcionário em um mês.
O programa deverá utilizar os seguintes dados: número de horas que o funcionário trabalhou no mês, valor
recebido por hora de trabalho e número de filhos com idade menor do que 14 anos (para adicionar o salário
família de R$ 13,48 por filho).*/


#include <stdio.h>

int main() 
{
    float horas_trabalhadas, valor_por_hora, salario_bruto;
    int numero_de_filhos;
    
    // Entrada de dados
    printf("Digite o número de horas trabalhadas no mês pelo funcionáro: ");
    scanf("%f", &horas_trabalhadas);
    
    printf("Digite o valor recebido por hora de trabalho: ");
    scanf("%f", &valor_por_hora);
    
    printf("Digite o número de filhos menores de 14 anos: ");
    scanf("%d", &numero_de_filhos);
    
    // Cálculo do salário bruto
    salario_bruto = (horas_trabalhadas * valor_por_hora) + (numero_de_filhos * 13.48);
    
    // Exibição do resultado
    printf("O salário bruto a ser recebido é: R$ %.2f\n", salario_bruto);
    
    return 0;
}
