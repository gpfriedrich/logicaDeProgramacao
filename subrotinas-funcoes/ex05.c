/*
Autor: Guilherme Paiva Friedrich
Data: 31/05/25
Objetivo: Faça uma função que recebe, por parâmetro, a altura (alt) e o sexo de uma pessoa e retorna o seu peso
ideal. Para homens, calcular o peso ideal usando a fórmula peso ideal = 72.7 x alt - 58 e, para mulheres,
peso ideal = 62.1 x alt - 44.7. 

*/

#include <stdio.h>



// função para o calculo do peso
float calculoPeso(float alt, char sex)
{
    if (sex == 'M' || sex == 'm')
        return 72.7 * alt - 58;
    else if (sex == 'F' || sex == 'f')
        return 62.1 * alt - 44.7;
    else
        return 0;
}


// função principal

int main()
{
    float altura;
    char sexo;
    float pesoIdeal;

    printf("Digite sua altura: ");
    scanf("%f", &altura);

    printf("Digite seu Sexo (M - Masculino ou F - Feminino): ");
    scanf(" %c", &sexo);

    pesoIdeal = calculoPeso(altura, sexo);

    if (pesoIdeal == 0)
        printf("Sexo invalido!\n");
    else
        printf("Seu peso ideal eh: %.2f\n", pesoIdeal);

    return 0;
}