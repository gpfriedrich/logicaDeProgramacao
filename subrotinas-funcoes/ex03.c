/*
Autor: Guilherme Paiva Friedrich
Data: 29/05/25
Objetivo: Faça uma função que verifique se um valor é perfeito ou não. Um valor é dito perfeito quando ele é igual
a soma dos seus divisores excetuando-o. (Ex: 6 é perfeito, 6 = 1 + 2 + 3, que são seus divisores). A
função deve retornar um valor booleano.

*/


#include <stdio.h>
#include <windows.h>

// Função que verifica se um número é perfeito
int numPerfeito(int n) {
    int soma = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            soma += i;
        }
    }
    return soma == n;
}

// função principal
int main ()
{
    int numero;
    printf("Digite um numero para verificar se e um valor perfeito: ");
    scanf("%d", &numero);

    printf("\n");
    if (numPerfeito(numero)) {
        printf("%d e um numero perfeito.\n", numero);
    } else {
        printf("%d nao e um numero perfeito.\n", numero);
    }

    return 0;
}