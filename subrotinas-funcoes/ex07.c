/*
Autor: Guilherme Paiva Friedrich
Data: 31/05/25
Objetivo: Escreva uma função que recebe, por parâmetro, um valor inteiro e positivo e retorna o somatório desse
valor.
Exemplo:
N=8
Result := 1 + 2 + 3 + 4 + 5 + 6 + 7 + 8
*/

#include <stdio.h>

// Função que retorna o somatório de 1 até o valor informado
int somatorio(int valor) {
    int soma = 0;
    for (int i = 1; i <= valor; i++) {
        soma += i;
    }
    return soma;
}

// função principal
int main() {
    int n;
    printf("Digite um valor inteiro e positivo: ");
    scanf("%d", &n);

    if (n > 0) {
        int resultado = somatorio(n);
        printf("O somatorio de 1 ate %d eh: %d\n", n, resultado);
    } else {
        printf("Valor invalido! Digite um inteiro positivo.\n");
    }

    return 0;
}