/*
Autor: Guilherme Paiva Friedrich
Data: 27/03
Objetivo: Criar um programa que dado o preço de um produto em reais, converter este valor para o equivalente em dólares. O programa
deverá ler o preço e a taxa de conversão para o dólar.
*/




#include <stdio.h>
int main()
{
    // variaveis
    float produto_real, taxa, valor_convertido;

    // dados

    printf("Digite o valor do produto em reais (R$): ");
    scanf("%f", &produto_real);
    printf("Digite a taxa de conversão para o dólar: ");
    scanf("%f", &taxa);
    
    // calculos 
    valor_convertido = produto_real / taxa;

    printf("\n---Resultados:---");
    printf("\nPreço do produto convertido para o dólar: %.2f", valor_convertido);


    return 0;
}