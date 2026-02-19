/* Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo: Crie um algoritmo que leia uma matriz 2x3 de números reais e gere a matriz
transposta (3x2). Exiba ambas as matrizes.
Passos para a Solução:
1. Declarar as Matrizes: Crie uma matriz 2x3 para armazenar os números reais e
outra matriz 3x2 para a transposta.
2. Ler os Elementos da Matriz: Utilize loops para solicitar que o usuário insira os
elementos da matriz original.
3. Gerar a Matriz Transposta: Preencher a matriz transposta com os elementos da
matriz original.
4. Mostrar as Matrizes: Exiba a matriz original e a matriz transposta. 

*/

#include <stdio.h>

int main() {
    float matriz[2][3];
    float transposta[3][2];
    int i, j;

    // Leitura dos elementos da matriz original
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("Digite o elemento [%d][%d]: ", i, j);
            scanf("%f", &matriz[i][j]);
        }
    }

    //  matriz transposta
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            transposta[j][i] = matriz[i][j];
        }
    }

    // matriz original
    printf("\nMatriz original (2x3):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("%.2f\t", matriz[i][j]);
        }
        printf("\n");
    }

    // Exibição matriz transposta
    printf("\nMatriz transposta (3x2):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            printf("%.2f\t", transposta[i][j]);
        }
        printf("\n");
    }

    return 0;
}