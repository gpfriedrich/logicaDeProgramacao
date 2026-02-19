/*
Autor: Guilherme Paiva Friedrich
Data: 06/04/25
Objetivo: Faça um programa que lê a hora inicial e final de um jogo, considerando apenas horas inteiras. Calcular a
duração do jogo em horas, sabendo que o tempo máximo de duração de um jogo é de 24 horas e que o jogo
pode começar em um dia e terminar no dia seguinte
*/
#include <stdio.h>
int main()
{
    // variaveis
    int horaInicio;
    int horaFim;
    int duracao;

    printf("Digite a hora de início do jogo (0 a 23).: ");
    scanf("%d", &horaInicio);

    printf("Digite a hora de fim do jogo (0 a 23)....: ");
    scanf("%d", &horaFim);

    if (horaInicio == horaFim) {
        duracao = 24; // Jogo durou 24 horas
    } else if (horaInicio < horaFim) {
        duracao = horaFim - horaInicio;
    } else {
        duracao = (24 - horaInicio) + horaFim;
    }

    printf("A duração do jogo foi de %d hora(s).\n", duracao);






    return 0;
}