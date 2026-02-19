/*
Autor: Guilherme Paiva Friedrich
Data: 27/03
Objetivo: Escrever um programa que dados três valores, é preciso calcular e escrever as médias aritmética e harmônica destes valores. */

#include <stdio.h>
int main()
{
    // variaveis
    double valor1, valor2, valor3, media_aritimetica, media_harmonica;

    //dados
    printf("Digite 3 valores:");
    printf("\nValor 1: ");
    scanf(" %lf", &valor1);
    printf("Valor 2: ");
    scanf("%lf", &valor2);
    printf("Valor 3: ");
    scanf("%lf", &valor3);

    // calculos
    media_aritimetica = (valor1 + valor2 + valor3)/3;
    media_harmonica = 3 / ( (1/valor1) + (1/valor2) + (1/valor3));

    // saída
    printf("\n---Resultados---");
    printf("\nMédia Aritimética: %.2lf", media_aritimetica);
    printf("\nMédia Harmônica: %.2lf", media_harmonica);


    return 0;
}