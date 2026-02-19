/*
Autor: Guilherme Paiva Friedrich
Data: 01/04/25
Objetivo: Em uma empresa, cada funcionário recebe mensalmente o salário bruto mais um prêmio de comissões. São
fornecidos os seguintes valores: salário bruto, prêmio, base do INSS, base do imposto de renda (IR) e suas
respectivas taxas. O demonstrativo de pagamento deve incluir o salário bruto, prêmio, rendimento, desconto
de IR e salário líquido.
O rendimento é a soma do salário bruto e do prêmio. O desconto do INSS aplica-se se o rendimento exceder a
base do INSS. O desconto do IR aplica-se se a diferença entre o rendimento e o desconto do INSS for maior que
a base do IR.
*/

#include <stdio.h>

int main() 
{
    // Variáveis
    float salario_bruto, premio, base_inss, taxa_inss, base_ir, taxa_ir;
    float rendimento, desconto_inss = 0, desconto_ir = 0, salario_liquido;

    // Entrada de dados
    printf("Digite o salario bruto: ");
    scanf("%f", &salario_bruto);

    printf("Digite o premio: ");
    scanf("%f", &premio);

    printf("Digite a base do INSS: ");
    scanf("%f", &base_inss);

    printf("Digite a taxa do INSS (em %%): ");
    scanf("%f", &taxa_inss);

    printf("Digite a base do imposto de renda (IR): ");
    scanf("%f", &base_ir);

    printf("Digite a taxa do imposto de renda (em %%): ");
    scanf("%f", &taxa_ir);

    // Cálculo do rendimento
    rendimento = salario_bruto + premio;

    // Cálculo do desconto do INSS
    if (rendimento > base_inss) {
        desconto_inss = rendimento * (taxa_inss / 100);
    }

    // Cálculo do desconto do IR
    if ((rendimento - desconto_inss) > base_ir) {
        desconto_ir = (rendimento - desconto_inss) * (taxa_ir / 100);
    }

    // Cálculo do salário líquido
    salario_liquido = rendimento - desconto_inss - desconto_ir;

    // Saída de dados
    printf("\n===== DEMONSTRATIVO DE PAGAMENTO =====\n");
    printf("Salario Bruto: R$ %.2f\n", salario_bruto);
    printf("Premio: R$ %.2f\n", premio);
    printf("Rendimento: R$ %.2f\n", rendimento);
    printf("Desconto INSS: R$ %.2f\n", desconto_inss);
    printf("Desconto IR: R$ %.2f\n", desconto_ir);
    printf("Salario Liquido: R$ %.2f\n", salario_liquido);

    return 0;
}