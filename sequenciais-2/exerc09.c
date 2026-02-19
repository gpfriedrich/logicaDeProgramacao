/*
Autor: Guilherme Paiva Friedrich
Data: 30/03/2025
Objetivo: Uma revendedora de carros usados paga a seus funcionários vendedores, um salário fixo por mês, mais
uma comissão também fixa para cada carro vendido e mais 5% do valor das vendas por ele efetuadas.
Escrever um algoritmo que leia o número de carros por ele vendidos, o valor total de suas vendas, o salário
fixo e a comissão que recebe por carro vendido. Escreva um algoritmo que calcule e escreva o salário
mensal do vendedor. 




*/

#include <stdio.h>
int main ()
{
    float salario_fixo, comissao_por_carro, valor_total_vendas, salario_final;
    int carros_vendidos;

    // Entrada de dados
    printf("Digite o número de carros vendidos: ");
    scanf("%d", &carros_vendidos);
    
    printf("Digite o valor total das vendas: ");
    scanf("%f", &valor_total_vendas);
    
    printf("Digite o salário fixo do funcionário: ");
    scanf("%f", &salario_fixo);
    
    printf("Digite a comissão por carro vendido: ");
    scanf("%f", &comissao_por_carro);
    
    // Cálculo do salário final
    salario_final = salario_fixo + (comissao_por_carro * carros_vendidos) + (0.05 * valor_total_vendas);
    
    // Exibição do resultado
    printf("Resultado:");
    printf("O salário final do vendedor é: R$ %.2f\n", salario_final);
    
    return 0;
}
