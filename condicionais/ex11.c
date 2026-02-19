/*
Autor: Guilherme Paiva Friedrich
Data: 06/04/2025
Objetivo: Faça um programa que lê o nome de um funcionário, as horas por ele trabalhadas e seu salário/hora. O
programa deverá informar o salário final do funcionário, considerando 50% de acréscimo para horas extras.
Considere como padrão 40 horas semanais. 
*/

#include <stdio.h>
int main ()
{
    //variaveis
    char nome[50];
    int horas_trabalhadas, horas_extras;
    float salario_hora, salario_final;

    //dados
    printf("Digite o nome do funcionário: ");
    fflush(stdin);
    fgets(nome,50,stdin);

    printf("Digite as horas trabalhadas pelo funcionário: ");
    scanf("%d", &horas_trabalhadas);

    printf("Digite o salário/hora do funcionário: ");
    scanf("%f", &salario_hora);

    if (horas_trabalhadas > 40)
    {
        horas_extras = horas_trabalhadas - 40;
        salario_final = (40 * salario_hora) + (horas_extras * salario_hora * 0.5);
    } else {
        salario_final = horas_trabalhadas * salario_hora;
    }
    
    //saida
    printf("\nFuncionário: %s", nome);
    printf("Salário final: R$ %.2f\n", salario_final);













    return 0;
}