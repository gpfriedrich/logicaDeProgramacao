/*
Autor: Guilherme Paiva Friedrich
Data: 29/05/25
Objetivo: Escreva uma função que recebe as 3 notas de um aluno por parâmetro e uma letra. Se a letra for A a
função calcula a média aritmética das notas do aluno, se for P, a sua média ponderada (pesos: 5, 3 e 2)
e se for H, a sua média harmônica. A média calculada também deve retornar por parâmetro. 
*/

#include <stdio.h>
#include <windows.h>

// Função para calcular a média conforme o tipo

void calculaMedia(float n1, float n2, float n3, char tipo, float *media) {

    if (tipo == 'A' || tipo == 'a') {
        // Média aritmética
        *media = (n1 + n2 + n3) / 3.0;

    } else if (tipo == 'P' || tipo == 'p') {
        // Média ponderada (pesos 5, 3 e 2)
        *media = (n1 * 5 + n2 * 3 + n3 * 2) / 10.0;

    } else if (tipo == 'H' || tipo == 'h') {
        // Média harmônica
        *media = 3.0 / (1.0/n1 + 1.0/n2 + 1.0/n3);

    } else {
        // Tipo inválido
        *media = -1;
    }
}

//função principal

int main ()
{
    float n1, n2, n3, media;
    char tipo;

    printf("Digite as tres notas do aluno: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    printf("Digite o tipo de media (A - aritmetica, P - ponderada, H - harmonica): ");
    scanf(" %c", &tipo);

    calculaMedia(n1, n2, n3, tipo, &media);

    if (media == -1) {
        printf("Tipo de media invalido.\n");
    } else {
        printf("A media calculada foi: %.2f\n", media);
    }

    return 0;
}
