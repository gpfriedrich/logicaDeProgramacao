/**************************
Autor: Guilherme Paiva Friedrich
Data: 20/03/2025
Objetivo: Criar um progama a para ler o Nome, número de horas trabalhadas 
número de dependentes de um funcionário e o salario com os impostos descontados.
***************************/

#include <stdio.h>

int main()
{
   // Declaração da variáveis
   char nome[50];
   int horas_trabalhadas;
   int num_dependentes;
   float salario_bruto;
   float inss;
   float imp_renda;
   float descontos;
   float salario_liquido;
   
   // Dados
   printf("Digite o nome do funcionário: ");
   fflush(stdin);
   fgets(nome,50,stdin);
   printf("Digite o número de horas trabalhadas pelo funcionário: ");
   scanf("%d", &horas_trabalhadas);
   printf("Digite o número de dependentes do funcionário: ");
   scanf("%d", &num_dependentes);
   
   // Cálculos
   salario_bruto = (horas_trabalhadas * 12) + (num_dependentes * 40);
   inss = salario_bruto * (0.085);
   imp_renda = salario_bruto * (0.05);
   descontos = inss + imp_renda;
   salario_liquido = salario_bruto - descontos;
   
   // Saída de dados
   printf("\n\t ---Resultados---");
   printf("\nNome do funcionário: %s", nome);
   printf("Salário Bruto: R$ %.2f\n", salario_bruto);
   printf("Desconto  do INSS: R$ %.2f\n", inss);
   printf("Desconto do Imposto de Renda: R$ %.2f\n", imp_renda);
   printf("Desconto total dos impostos: R$ %.2f\n", descontos);
   printf("Salário liquído total do funcionário: R$ %.2f\n", salario_liquido);

   return 0;
}