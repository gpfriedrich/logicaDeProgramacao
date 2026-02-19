/*Autor: Guilherme Paiva Friedrich
Data: 02/04/2025
Objetivo: Considerar três notas inteiras, encontrar a Média aritmética simples, entre as notas que correspondem aos
números, deixando de fora da media as notas impares. Se nenhuma for PAR emita a mensagem “NENHUMA NOTA PAR”.*/


#include <stdio.h>
int main ()
{
    int nota1, nota2, nota3, soma_pares = 0, quantidade_dpares = 0;
    float media;

    //dados
    printf("Digite três notas inteiras: ");
    printf("\nNota 1: ");
    scanf("%d", &nota1);
    printf("\nNota 2: ");
    scanf("%d", &nota2);
    printf("\nNota 3: ");
    scanf("%d", &nota3);

    // calculos 

    if ( nota1 % 2 == 0 )
    {
        soma_pares = soma_pares + nota1;
        quantidade_dpares = quantidade_dpares + 1;
    }
    if (nota2 % 2 == 0)
    {
        soma_pares = soma_pares + nota2;
        quantidade_dpares = quantidade_dpares + 1;
    }
    if (nota3 % 2 == 0 )
    {
        soma_pares = soma_pares + nota3;
        quantidade_dpares = quantidade_dpares + 1;
    }

    //saida

    if (quantidade_dpares > 0)
    {
        media = (float)soma_pares / quantidade_dpares;
        printf("\nMédia das notas pares: %.2f", media);
    } else{
        printf("\nNenhuma nota par.");
    }
    
    return 0;
}