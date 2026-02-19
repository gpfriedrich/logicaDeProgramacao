/*
Autor: Guilherme Paiva Friedrich
Data: 31/05/25
Objetivo: Faça uma função que recebe, por parâmetro, um valor inteiro e positivo e retorna o número de divisores
desse valor. 
 
*/

#include <stdio.h>

// Função que retorna o número de divisores de um valor inteiro e positivo
int numeroDivisores(int valor) {
    int cont = 0;
    for (int i = 1; i <= valor; i++) {
        if (valor % i == 0) {
            cont++;
        }
    }
    return cont;
}

// Função principal
int main()
{
    int num;

    printf("Digite um valor inteiro e positivo: ");
    scanf("%d", &num);

    if (num > 0) {
        int divisores = numeroDivisores(num);
        printf("O numero de divisores de %d eh: %d\n", num, divisores);
    } else {
        printf("Valor invalido! Digite um inteiro positivo.\n");
    }

    return 0;
}