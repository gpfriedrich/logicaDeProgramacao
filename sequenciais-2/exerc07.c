/* 
Autor: Guilherme Paiva Friedrich
Data: 27/03/25
Objetivo: Escrever um programa c que lê o número de um vendedor, o nome, o seu salário fixo, o total de vendas por
ele efetuadas e o porcentual que ganha sobre o total de vendas.
Calcular o salário total do vendedor.
 Escrever número do vendedor, o nome e o salário total. 

*/

#include <stdio.h>

int main() 
{
    int numero_vendedor;
    char nome[50];
    float salario_fixo, total_vendas, percentual_comissao, salario_total;
    
    // Entrada de dados
    printf("Digite o número do vendedor: ");
    scanf("%d", &numero_vendedor);
    
    printf("Digite o nome do vendedor: ");
    fflush(stdin);
    fgets(nome,50,stdin);
    
    printf("Digite o salário fixo do vendedor: ");
    scanf("%f", &salario_fixo);
    
    printf("Digite o total de vendas efetuadas pelo vendedor: ");
    scanf("%f", &total_vendas);
    
    printf("Digite o percentual de comissão sobre as vendas (em %%): ");
    scanf("%f", &percentual_comissao);
    
    // Cálculo do salário total
    salario_total = salario_fixo + (total_vendas * (percentual_comissao / 100));
    
    // Exibir os resultados
    printf("\nNúmero do Vendedor: %d\n", numero_vendedor);
    printf("Nome do Vendedor: %s\n", nome);
    printf("Salário Total: R$ %.2f\n", salario_total);
    
    return 0;
}