/*
Nome: Guilherme Paiva Friedrich
Data: 30/03/25
Objetivo: Considere que o aumento dos funcionários de uma empresa é de 8% do salário atual mais um percentual
de produtividade discutido com a empresa. Escrever um algoritmo que lê o número do funcionário, seu
salário atual, e o índice de produtividade discutido com a empresa. Então, escreve o número do funcionário,
seu aumento e o valor de seu novo salário. 
*/

#include <stdio.h>
int main ()
{
    // variaveis
    int num_funcionario;
    float salario_atual, indice_produtividade, aumento, novo_salario;
    
    // dados
    printf("Digite o número do funcionário: ");
    scanf("%d", &num_funcionario);
    printf("Digite o salário atual do funcionário: ");
    scanf("%f", &salario_atual);
    printf("Digite o indice de produtividade do funcionário (em %%): ");
    scanf("%f", &indice_produtividade);

    // calculo
    aumento = (salario_atual + 0.08) + (salario_atual * (indice_produtividade / 100));
    novo_salario = salario_atual + aumento;

    // saída
    printf("\n---Resultados---");
    printf("\nNumero do funcionario: %d\n", num_funcionario);
    printf("Aumento: %.2f\n", aumento);
    printf("Novo salario: %.2f\n", novo_salario);

    return 0;
}
