/*
Autor: Guilherme Paiva Friedrich
Data: 09/04/2025
Objetivo: Elaborar um programa que apresente no final o somatório dos valores pares existentes na faixa
de 1 até 500.

*/




#include <stdio.h>
int main ()
{
    int contador, soma = 0;

    for ( contador = 1; contador <= 500; contador++)
    {
        if (contador % 2 == 0) // numero par
        {
            soma += contador; // adicionr numero par na soma 
        }
        
    }



    printf("O somatório dos valores pares de 1 até 500 é: %d\n", soma);
    

    return 0;
}