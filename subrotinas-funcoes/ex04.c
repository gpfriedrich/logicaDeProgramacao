/*
Autor: Guilherme Paiva Friedrich
Data: 29/05/25
Objetivo: Faça uma função que receba um valor inteiro e positivo e calcula o seu fatorial. 

*/

#include <stdio.h>

// Função para calcular o fatorial de um número inteiro e positivo
int fatorial(int n) {

    int resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

// Função principal
int main() {
    int numero;

    printf("Digite um valor inteiro e positivo: ");
    scanf("%d", &numero);

    if (numero < 0) {
        printf("Valor inválido! O número deve ser positivo.\n");
    } else {
        printf("O fatorial de %d é %d\n", numero, fatorial(numero));
    }

    return 0;
}
