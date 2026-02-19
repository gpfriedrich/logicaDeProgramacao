/* Autor: Guilherme Paiva Friedrich
Data: 26/03
Objetivo: Criar um algoritmo que leia o nome do automóvel e o preço de fábrica e escrever o nome do automóvel e o
preço final. 
*/

#include <stdio.h>
int main()
{

//declarando variaveis
float preco_fabrica;
float preco_impostos;
float preco_revendor;
float preco_final;
char nome_automovel[50]; 
    
//dados
printf("Digite o nome do automovel: ");
fflush(stdin);
fgets(nome_automovel,50,stdin);
printf("Digite o valor de fabrica do automovel: ");
scanf("%f", &preco_fabrica);

// calculos
preco_impostos = preco_fabrica * 0.45;
preco_revendor = preco_fabrica * 0.28;
preco_final = preco_fabrica + preco_impostos + preco_revendor;

//saida

printf("\n\t ---Resultados---");
printf("\n");
printf("\nNome do automovel: %s", nome_automovel); 
printf("Preco final do automovel: R$ %.2f", preco_final);

return 0; 
}