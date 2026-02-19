/*
Autor: Guilherme Paiva Friedrich
Data: 06/04/25
Objetivo: Faça um programa que fornece o seguinte menu de opções:
A- Cálculo da área do círculo
B- Cálculo da área do retângulo
C- Cálculo da área do trapézio;
D- Cálculo da área do triângulo
Fornecer saída do tipo :
“ A área do círculo de raio ______ é igual a ________ m2”
Obs.: . O programa deverá mostrar uma tela contendo as opções acima descritas.
 . Deverá ser lido as informações de acordo com a opção selecionada, ou seja, para calcular a área de um
retângulo deverá usar a formula:
AREA = Lado X Altura, portado deverá ser lido as variáveis Lado e Altura.
*/


#include <stdio.h>
#include <math.h>

int main() {
    char opcao;
    float raio, lado, altura, base_maior, base_menor, area;

    printf("===== MENU DE OPCOES =====\n");
    printf("A - Calculo da area do circulo\n");
    printf("B - Calculo da area do retangulo\n");
    printf("C - Calculo da area do trapezio\n");
    printf("D - Calculo da area do triangulo\n");
    printf("===========================\n");
    printf("Escolha uma opcao: ");
    scanf(" %c", &opcao);

    switch(opcao) {
        case 'A':
        case 'a':
            printf("Digite o raio do circulo (em metros): ");
            scanf("%f", &raio);
            area = M_PI * pow(raio, 2);
            printf("A area do circulo de raio %.2f m e igual a %.2f m2\n", raio, area);
            break;

        case 'B':
        case 'b':
            printf("Digite o lado do retangulo (em metros): ");
            scanf("%f", &lado);
            printf("Digite a altura do retangulo (em metros): ");
            scanf("%f", &altura);
            area = lado * altura;
            printf("A area do retangulo de lado %.2f m e altura %.2f m e igual a %.2f m2\n", lado, altura, area);
            break;

        case 'C':
        case 'c':
            printf("Digite a base maior do trapezio (em metros): ");
            scanf("%f", &base_maior);
            printf("Digite a base menor do trapezio (em metros): ");
            scanf("%f", &base_menor);
            printf("Digite a altura do trapezio (em metros): ");
            scanf("%f", &altura);
            area = ((base_maior + base_menor) * altura) / 2;
            printf("A area do trapezio com bases %.2f m e %.2f m e altura %.2f m e igual a %.2f m2\n", base_maior, base_menor, altura, area);
            break;

        case 'D':
        case 'd':
            printf("Digite a base do triangulo (em metros): ");
            scanf("%f", &lado);
            printf("Digite a altura do triangulo (em metros): ");
            scanf("%f", &altura);
            area = (lado * altura) / 2;
            printf("A area do triangulo de base %.2f m e altura %.2f m e igual a %.2f m2\n", lado, altura, area);
            break;

        default:
            printf("Opcao invalida.\n");
    }

    return 0;
}
