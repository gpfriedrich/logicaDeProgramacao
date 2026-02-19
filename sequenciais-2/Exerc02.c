/*
Autor: Guilherme Paiva Friedrich
Data: 26/03
Objetivo: Escrever um algoritmo que leia o custo de fábrica de um carro e escreva o custo ao
consumidor. 

*/

#include <stdio.h>
int main()
{

//declarando variaveis
float preco_fabrica;
float preco_impostos;
float preco_revendor;
float preco_final;
    
//dados
printf("Digite o valor de fabrica do automovel: ");
scanf("%f", &preco_fabrica);

// calculos
preco_impostos = preco_fabrica * 0.45;
preco_revendor = preco_fabrica * 0.28;
preco_final = preco_fabrica + preco_impostos + preco_revendor;

//saida

printf("\nResultados:");
printf("\nPreco final do automovel: R$ %.2f", preco_final);

return 0; 
}