/*
Autor: Guilherme Paiva Friedrich
Data: 05/04/25
Objetivo: Ler quatro valores referentes a quatro notas escolares de um aluno e imprimir uma mensagem dizendo que o
aluno foi aprovado, se o valor da media escolar for maior ou igual a 7. Se o valor da media for menor que 7
mostrar a mensagem que o aluno reprovou. 

*/


#include <stdio.h>
int main ()
{
    //variaveis
    float nota1, nota2, nota3, nota4, media;

   //dados
   printf("Digite as 4 notas do aluno.");
   printf("\nDigite a primeira nota: ");
   scanf("%f", &nota1);

   printf("Digite a segunda nota: ");
   scanf("%f", &nota2);

   printf("Digite a terceira nota: ");
   scanf("%f", &nota3);

   printf("Digite a quarta nota: ");
   scanf("%f", &nota4);



    //calculos e saida de dados

    media = (nota1 + nota2 + nota3 + nota4)/ 4;

    if (media >= 7)
    {
        printf("\nAluno Aprovado!");
        printf("\nMédia das notas do aluno: %2.f", media);
    } else {
        printf("\nAluno Reprovado.");
        printf("\nMédia das notas do aluno: %2.f", media);
    }
    

    return 0;
}
