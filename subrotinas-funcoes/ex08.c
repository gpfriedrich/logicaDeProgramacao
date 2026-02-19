/*
Autor: Guilherme Paiva Friedrich
Data: 31/05/25
Objetivo: Faça uma função que recebe, por referência, 2 vetores de 10 elementos inteiros e que calcule e retorne,
também por referência, o vetor união dos dois primeiros. 
*/

#include <stdio.h>

// Função para verificar se um elemento já está no vetor
int existeNoVetor(int v[], int tamanho, int elemento) {
    for (int i = 0; i < tamanho; i++) {
        if (v[i] == elemento) {
            return 1;
        }
    }
    return 0;
}

// Função para calcular a união dos vetores
void uniaoVetores(int v1[], int v2[], int uniao[], int *tamUniao) {
    int i;
    *tamUniao = 0;

    // Adiciona todos os elementos de v1
    for (i = 0; i < 10; i++) {
        uniao[*tamUniao] = v1[i];
        (*tamUniao)++;
    }

    // Adiciona elementos de v2 que não estão em v1
    for (i = 0; i < 10; i++) {
        if (!existeNoVetor(uniao, *tamUniao, v2[i])) {
            uniao[*tamUniao] = v2[i];
            (*tamUniao)++;
        }
    }
}

int main() {
    int v1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int v2[10] = {5, 6, 7, 11, 12, 13, 14, 15, 16, 17};
    int uniao[20]; // União pode ter até 20 elementos
    int tamUniao, i;

    uniaoVetores(v1, v2, uniao, &tamUniao);

    printf("Vetor união:\n");
    for (i = 0; i < tamUniao; i++) {
        printf("%d ", uniao[i]);
    }
    printf("\n");

    return 0;
}