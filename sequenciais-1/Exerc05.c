/******************************************************************************
Autor: Guilherme Paiva Friedrich
Data: 21/03/2025
Objetivo:Escrever um programa em linguagem C, que leia o número de empregados da loja,
o valor do saláriomínimo, o preço de custo de cada bicicleta, o número de bicicletas vendidas.
*******************************************************************************/

#include <stdio.h>

int main()
{
    int num_empregados;
    int num_bicicletas;
    float salario_minimo;
    float preco_custo;
    float preco_venda; 
    float comissao_total;
    float comissao_por_vendedor;
    float salario_final;
    float lucro_liquido; 
    float lucro_total;
    
    //Dados
    printf("Digite o número de empregados da loja: ");
    scanf("%d", &num_empregados);
    printf("Digite o valor do salário mínimo: ");
    scanf("%f", &salario_minimo);
    printf("Digite o preço de custo de cada bicicleta: ");
    scanf("%f", &preco_custo);
    printf("Digite o número de bicicletas vendidas: ");
    scanf("%d", &num_bicicletas);
    
     // Cálculos
    preco_venda = preco_custo * 1.5; // Acréscimo de 50% no preço de venda
    comissao_total = num_bicicletas * (preco_custo * 0.15); // Comissão de 15% sobre o preço de custo
    comissao_por_vendedor = comissao_total / num_empregados; // Comissão dividida igualmente entre os vendedores
    
    salario_final = (2 * salario_minimo) + comissao_por_vendedor; // Salário final de cada empregado
    lucro_total = num_bicicletas * (preco_venda - preco_custo) - comissao_total; // Lucro líquido total da loja
    
    // resultados
    printf("\nSalário final de cada empregado: R$ %.2f\n", salario_final);
    printf("Lucro líquido da loja: R$ %.2f\n", lucro_total);
    

    return 0;
}