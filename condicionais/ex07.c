/*
Autor: Guilherme Paiva Friedrich
Data: 05/04/25
Objetivo: Elaborar um algoritmo que efetue a leitura do nome e do sexo de uma pessoa, apresentando como saída uma
das seguintes mensagens: “ILMO SR.” Para o sexo Masculino; “ILMA SRA.”, para o sexo feminino. Apresente
também abaixo da mensagem o nome da pessoa. 
*/


#include <stdio.h>
int main()
{

    //variaveis
    char nome[50], sexo;

    // Entrada de dados
     printf("Digite seu nome: ");
     fgets(nome, 50, stdin);
     nome[strcspn(nome, "\n")] = '\0';
    
     printf("Digite seu sexo (M para masculino, F para feminino): ");
    scanf(" %c", &sexo);


    //saída

    if (sexo == 'F' || sexo == 'f')
    {
        printf("\nILMA SRA.");
        printf("\n%s", nome);
    } else if (sexo == 'M' || sexo == 'm')
    {
        printf("\nILMO SR.");
        printf("\n%s", nome);
    }
  
    return 0;
}