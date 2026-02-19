/*
Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo: Crie um algoritmo que leia uma matriz quadrada de 4 linhas e 4 colunas e
calcule a soma dos elementos da diagonal principal e da diagonal secundária.
Passos para a Solução:
1. Declarar a Matriz: Crie uma matriz 4x4 para armazenar os números inteiros.
2. Ler os Elementos da Matriz: Utilize loops para solicitar que o usuário insira os
elementos da matriz.
3. Calcular a Soma das Diagonais:
o Para a diagonal principal, some os elementos onde a linha é igual à
coluna (i == j).
o Para a diagonal secundária, some os elementos onde a soma do índice
da linha e da coluna é igual a 3 (i + j == 3).
4. Mostrar os Resultados: Exiba as somas das diagonais principal e secundária. 

*/

#include <stdio.h>
int main()
{
    int matriz[4][4];
    int l, c;
    int soma_principal = 0, soma_secundaria = 0;

    // Leitura dos elementos da matriz
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            printf("Digite o elemento [%d][%d]: ", l, c);
            scanf("%d", &matriz[l][c]);
        }
    }

    // Cálculo das somas das diagonais
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            if (l == c) {
                soma_principal += matriz[l][c];
            }
            if (l + c == 3) {
                soma_secundaria += matriz[l][c];
            }
        }
    }

    // Exibição dos resultados
    printf("Soma da diagonal principal: %d\n", soma_principal);
    printf("Soma da diagonal secundaria: %d\n", soma_secundaria);

    return 0;
}