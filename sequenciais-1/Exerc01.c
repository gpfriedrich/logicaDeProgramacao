/******************************************************************************
Autor: Guilherme Paiva Friedrich
Data: 18/03/2025
Objetivo: Criar um programa  que calcule o salário líquido de um funcionário após receber
um reajuste, uma gratificação e um desconto de imposto, além exibir seu nome,idade e cargo. 
*******************************************************************************/

#include <stdio.h>

int main()
{
    // Declaração das variáveis
    char nome[50];
    char cargo[50];
    int idade;
    float salario_bruto;
    float salario_corrigido;
    float gratificacao;
    float salario_liquido;
    float desconto;
    
    // Entrada dos dados
    printf("Digite o nome do funcionário: ");
    scanf("%49s", nome);
    printf("Digite a idade do funcionário: ");
    scanf("%d", &idade);
    printf("Digite o cargo do funcionário: ");
    scanf("%49s", cargo);
    printf("Digite o sálario bruto: ");
    scanf("%f", &salario_bruto);
    
    //Cálculos
    salario_corrigido = salario_bruto * 1.38;
    gratificacao = salario_corrigido * 0.20;
    desconto = (salario_corrigido +  gratificacao) * 0.15;
    salario_liquido = (salario_corrigido + gratificacao) - desconto;
    
    // Saída de dados
    printf("\n\t--- Informações do Funcionário ---\n");
    printf("Nome: %s\n", nome);
    printf("Idade: %d anos\n", idade);
    printf("Cargo: %s\n", cargo);
    printf("Salário Bruto Anterior: R$ %.2f\n", salario_bruto);
    printf("Salário Bruto Corrigido: R$ %.2f\n", salario_corrigido);
    printf("Valor da Gratifição: R$ %.2f\n", gratificacao);
    printf("Valor do Desconto: R$ %.2f\n", desconto);
    printf("Salário Líquido: R$ %.2f\n", salario_liquido);
    

    return 0;
}