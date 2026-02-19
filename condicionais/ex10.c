/*
Autor: Guilherme Paiva Friedrich
Data: 06/04/2025
Objetivo: Faça um programa que lê o nome de um aluno, suas três notas e fornece o conceito obtido em função da sua
média considerando: nota1 - peso 2, nota2 - peso 3 nota3 - peso 5.
Média entre 0 - 4 (inclusive, inclusive) conceito D
Média entre 4 - 6 (exclusive , inclusive) conceito C
Média entre 6 - 8 (exclusive, inclusive ) conceito B
Média entre 8 - 10 (exclusive, inclusive) conceito A
*/

#include <stdio.h>
int main ()
{



// Variáveis
char nome[50];
float nota1, nota2, nota3, media;

// Entrada de dados
printf("Digite o nome do aluno: ");
fflush(stdin);
fgets(nome,50,stdin);

printf("Digite a primeira nota (peso 2): ");
scanf("%f", &nota1);

printf("Digite a segunda nota (peso 3): ");
scanf("%f", &nota2);

printf("Digite a terceira nota (peso 5): ");
scanf("%f", &nota3);

// Cálculo da média ponderada
media = (nota1 * 2 + nota2 * 3 + nota3 * 5) / 10;

// Determinação do conceito
printf("\nAluno: %s\n", nome);
printf("Média: %.2f\n", media);

if (media >= 0 && media <= 4)
{
    printf("Conceito: D\n");
}
else if (media > 4 && media <= 6)
{
    printf("Conceito: C\n");
}
else if (media > 6 && media <= 8)
{
    printf("Conceito: B\n");
}
else if (media > 8 && media <= 10)
{
    printf("Conceito: A\n");
}
else
{
    printf("Média inválida.\n");
}

return 0;
}