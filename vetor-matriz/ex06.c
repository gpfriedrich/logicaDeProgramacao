/*
Aluno: Guilherme Paiva Friedrich
Data: 20/05
Objetivo: : Crie um algoritmo que leia 25 temperaturas em graus Celsius e armazene-as
em um vetor A. Em seguida, construa um vetor B, onde cada elemento é a conversão da
temperatura correspondente em graus Fahrenheit. Ao final, apresente os vetores A e B.
Fórmula de Conversão
A fórmula para converter temperaturas de graus Celsius (C) para graus Fahrenheit (F) é:
Passos para a Solução:
1. Declarar os Vetores: Crie dois vetores, A e B, que possam armazenar 25 valores
reais (temperaturas).
2. Ler os Elementos de A: Utilize um loop para solicitar que o usuário insira 25
temperaturas em graus Celsius, armazenando-as no vetor A.
3. Converter as Temperaturas: Preencha o vetor B, onde cada elemento é a
conversão da temperatura correspondente em A para Fahrenheit.
4. Imprimir os Vetores: Exiba os elementos dos vetores A e B. 

*/

#include <stdio.h>
#include <windows.h>

int main()

{
    // Declaração das variaveis

    int vetorA[25], vetorB[25];
    int i;


    // Entrada de dados e calculos

    printf("Digite 25 temperaturas em Celsius.\n");

    for ( i = 0; i < 25; i++)
    {
        printf("Temperatura %d: ", i + 1);
        scanf("%d", &vetorA[i]); 


    }

    for ( i = 0; i < 25; i++)
        
    {
        vetorB[i] = 1.8 * vetorA[i] + 32;
    }
        

    //Saída de dados

    
    system("cls");
    
    for ( i = 0; i < 25; i++)
    {
        printf("\nTemperatura %d em Celsius: %d | Temperatura %d em Fahrenheit: %d", i + 1, vetorA[i], i + 1, vetorB[i]);
    }
    

    return 0;
}