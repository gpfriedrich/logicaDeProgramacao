/******************************************************************************
Autor: Guilherme Paiva Friedrich
Data: 18/03/2025
Objetivo: Escrever um programa que calcule o consumo médio de um combustível e exiba o 
total de quilômetros percorridos, o total gasto com combustível em reais e a 
quantidade de litros de combustível consumidos.
*******************************************************************************/

#include <stdio.h>

int main()
{
    // Declaração das variáveis
    float litros_gastos;
    float km_percorridos;
    float preco_combustivel = 5.24;
    float total_gasto;
    float consumo_medio;
    
    // Entrada dos dados
    printf("Digite a quantidade de litros de combustível gasto: ");
    scanf("%f", &litros_gastos);
    printf("Digite o total de quilômetros percorridos: ");
    scanf("%f", &km_percorridos);
    
    // Cálculos
    total_gasto = litros_gastos * preco_combustivel;
    consumo_medio = km_percorridos / litros_gastos;
    
    //Saída de dados
    printf("\n\tResultados:\n");
    printf("Litros de combustível gasto: %.2f L\n", litros_gastos);
    printf("Total de quilômetros percorridos: %.2f km\n", km_percorridos);
    printf("Total gasto de combustível em Reias: R$ %.2f\n", total_gasto);
    printf("Consumo médio de combustível: %.2f km/L\n", consumo_medio);
    
    return 0;
}