/*
Autor: Guilherme Paiva Friedrich
Data: 31/05/25
Objetivo: Faça uma função que recebe a média final de um aluno por parâmetro e retorna o seu conceito,
conforme a tabela abaixo:
Nota Conceito
de 0,0 a 4,9 D
de 5,0 a 6,9 C
de 7,0 a 8,9 B
de 9,0 a 10,0 A

*/

#include <stdio.h>

// Função que retorna o conceito 

char conceito(float media) {
    if (media >= 0.0 && media <= 4.9)
        return 'D';
    else if (media >= 5.0 && media <= 6.9)
        return 'C';
    else if (media >= 7.0 && media <= 8.9)
        return 'B';
    else if (media >= 9.0 && media <= 10.0)
        return 'A';
    else
        return 'X'; // Valor inválido
}


// função principal
int main() {
    float media;
    printf("Digite a média final do aluno: ");
    scanf("%f", &media);

    char c = conceito(media);

    if (c == 'X')
        printf("Média inválida!\n");
    else
        printf("Conceito: %c\n", c);

    return 0;
}

