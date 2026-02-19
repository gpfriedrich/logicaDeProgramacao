/*
Autor: Guilherme Paiva Friedrich
Data: 29/05/25
Objetivo: Faça uma função que recebe a idade de uma pessoa em anos, meses e dias e retorna essa idade
expressa em dias. 


*/

#include <stdio.h>
#include <windows.h>

int calculoanos(int anos) {
    return anos * 365;
}

int calculomeses(int meses) {
    return meses * 30;
}

int main() {
    int idade, anos, meses, dias;

    printf("Digite sua idade em anos: ");
    scanf("%d", &anos);

    printf("Digite sua idade em meses: ");
    scanf("%d", &meses);

    printf("Digite sua idade em dias: ");
    scanf("%d", &dias);

    system("cls");

    idade = calculoanos(anos) + calculomeses(meses) + dias;

    printf("Sua idade em dias: %d\n", idade);

    return 0;
}