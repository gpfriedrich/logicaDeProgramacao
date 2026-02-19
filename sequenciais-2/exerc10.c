/*
Autor: Guilherme Paiva Friedrich
Data: 30/03
Objetivo: Uma loja vende bicicletas com um acréscimo de 50 % sobre o seu preço de custo. Ela paga a cada
vendedor 2 salários-mínimos mensais, mais uma comissão de 15 % sobre o preço de custo de cada
bicicleta vendida, dividida igualmente entre eles.
Escreva um programa que leia o número de empregados da loja, o valor do salário mínimo, o preço de
custo de cada bicicleta, o número de bicicletas vendidas, calcule e escreva: O salário final de cada
empregado e o lucro (líquido) da loja.
*/



#include <stdio.h>

int main() 
{
    int num_empregados, num_bicicletas_vendidas;
    float salario_minimo, preco_custo, preco_venda;
    float salario_base, comissao_total, comissao_por_empregado, salario_final;
    float lucro_bruto, custo_total, folha_pagamento, lucro_liquido;

    // Entrada de dados
    printf("Digite o número de empregados: ");
    scanf("%d", &num_empregados);
    
    printf("Digite o valor do salário mínimo: ");
    scanf("%f", &salario_minimo);
    
    printf("Digite o preço de custo de cada bicicleta: ");
    scanf("%f", &preco_custo);
    
    printf("Digite o número de bicicletas vendidas: ");
    scanf("%d", &num_bicicletas_vendidas);
    
    // Cálculos
    preco_venda = preco_custo * 1.5; // 50% de acréscimo
    salario_base = 2 * salario_minimo;
    comissao_total = (0.15 * preco_custo) * num_bicicletas_vendidas;
    comissao_por_empregado = comissao_total / num_empregados;
    salario_final = salario_base + comissao_por_empregado;
    
    lucro_bruto = (preco_venda - preco_custo) * num_bicicletas_vendidas;
    custo_total = preco_custo * num_bicicletas_vendidas;
    folha_pagamento = num_empregados * salario_final;
    lucro_liquido = lucro_bruto - folha_pagamento;
    
    // Saída de dados
    printf("\nResultados:");
    printf("\nSalário final de cada empregado: R$ %.2f\n", salario_final);
    printf("Lucro líquido da loja: R$ %.2f\n", lucro_liquido);
    
    return 0;
}
