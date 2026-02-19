/*
Autor: Guilherme Paiva Friedrich
Data: 31/05/25
Objetivo: Faça uma função que recebe um vetor X de 30 elementos inteiros, por referência, e retorna, também por
referência, dois vetores A e B. O vetor A deve conter os elementos pares de X e o vetor B, os elementos
ímpares. 

*/


#include <stdio.h>

// Função para separar pares e ímpares
void separaParesImpares(int X[], int A[], int *tamA, int B[], int *tamB) {
    *tamA = 0;
    *tamB = 0;
    for (int i = 0; i < 30; i++) {
        if (X[i] % 2 == 0) {
            A[*tamA] = X[i];
            (*tamA)++;
        } else {
            B[*tamB] = X[i];
            (*tamB)++;
        }
    }
}

// Função principal
int main() {
    int X[30] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30};
    int A[30], B[30];
    int tamA, tamB;

    separaParesImpares(X, A, &tamA, B, &tamB);

    printf("Vetor A (pares): ");
    for (int i = 0; i < tamA; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");

    printf("Vetor B (ímpares): ");
    for (int i = 0; i < tamB; i++) {
        printf("%d ", B[i]);
    }
    printf("\n");

    return 0;
}