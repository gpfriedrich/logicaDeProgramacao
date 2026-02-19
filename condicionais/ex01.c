/*
Autor: Guilherme Paiva Friedrich
Data: 01/04/25
Objetivo: Fazer um programa que lendo o nome, idade em anos e sexo de um associado de um clube concede desconto
na mensalidade a ser paga, observando:
 sexo feminino até 30 anos desconto de 20%
 sexo feminino 31 a 40 anos desconto de 30%
 sexo feminino acima de 41 anos desconto de 35%
 sexo masculino até 25 anos sem desconto
 sexo masculino acima de 25 anos desconto de 25%.
Forneça nome, idade e mensalidade a pagar. 
*/

#include <stdio.h>

int main()
{
    // variaveis 
    char nome[50], sexo;
    int idade;
    float mensalidade, desconto, valor_final;

    //Dados 
    printf("Digite o nome do associado: ");
    fflush(stdin);
    fgets(nome,50,stdin);
    printf("Digite a idade do associado: ");
    scanf("%d", &idade);
    printf("Digite o sexo do associado (M para masculino, F para feminino): ");
    scanf(" %c", &sexo);
    printf("Digite o valor da mensalidade paga pelo associado: ");
    scanf("%f", &mensalidade);

    //calculo do desconto 
    if (sexo == 'F' || sexo == 'f') 
    {

        if (idade <= 30)
        {
            desconto = 0.20;
        }
        else if (idade <= 40)
        {
            desconto = 0.30;
        }
        else {
            desconto = 0.35;
        }
        
    } else if (sexo == 'M' || sexo == 'm')
    {
        if (idade > 25)
        {
            desconto = 0.25;
        }
    }
     
    // calculo do desconto
    valor_final = mensalidade * ( 1 -desconto);

    // saída de dados
    printf("\n---Resultados---");
    printf("\n");
    printf("\nNome do associado: %s", nome); 
    printf("Idade do associado: %d", idade);
    printf("\nValor final da mensalidade: R$ %.2f", valor_final);

    return 0;
}