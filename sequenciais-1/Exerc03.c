/******************************************************************************
Autor: Guilherme Paiva Friedrich
Data: 18/03/2025
Objetivo: Criar um programa que calcule o lucro, a quantidade de quilômetros percorridod
e a média de consumo de um taxista no dia.
*******************************************************************************/

#include <stdio.h>

int main()
{
   //Variáveis
   float preco_combustivel = 5.24;
   float hodometro_inicial;
   float hodometro_final;
   float km_percorridos;
   float combustivel_gasto;
   float pag_clientes;
   float lucro_do_dia;
   float consumo_medio;
   float custo_combustivel;
   
   //Entrada dos dados
   printf("Digite a marcação inicial do hodômetro no dia (Km): ");
   scanf("%f", &hodometro_inicial);
   printf("Digite a marcação final do hodômetro no dia (Km): ");
   scanf("%f", &hodometro_final);
   printf("Digite o número de litros de combustível gastos (L): ");
   scanf("%f", &combustivel_gasto);
   printf("Digite o valor total recebido pelos passageiros (R$): ");
   scanf("%f", &pag_clientes);
   
   //Cálculos
   km_percorridos = hodometro_final - hodometro_inicial;
   consumo_medio = km_percorridos / combustivel_gasto;
   custo_combustivel = combustivel_gasto * preco_combustivel;
   lucro_do_dia = pag_clientes - custo_combustivel;
   
   //Saída dos dados
   printf("\n\t---Resultados---\n");
   printf("Marcacao do Hodômetro Inicial: %.2f Km\n", hodometro_inicial);
   printf("Marcacao do Hodômetro Final: %.2f Km\n", hodometro_final);
   printf("Quantidade de Quilometros Percorridos no Dia: %.2f Km\n", km_percorridos);
   printf("Media do Consumo em Km/L: %.2f Km/L\n", consumo_medio);
   printf("Lucro (liquido) do Dia: R$ %.2f\n", lucro_do_dia);
   

    return 0;
}