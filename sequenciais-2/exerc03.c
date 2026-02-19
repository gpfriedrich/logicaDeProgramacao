/* 
Autor: Guilherme Paiva Friedrich
Data: 26/03
Objetivo: Criar um programa que leia a idade de uma pessoa expressa em anos, meses e dias e mostre-a expressa
apenas em dias.
*/

#include <stdio.h> 
int main() {
        int anos, meses, dias, total_dias;
        
        // Solicita a entrada do usuário
        printf("Digite sua idade em anos, meses e dias:\n");
        printf("Anos: ");
        scanf("%d", &anos);
        printf("Meses: ");
        scanf("%d", &meses);
        printf("Dias: ");
        scanf("%d", &dias);
        
        // Cálculo do total de dias
        total_dias = (anos * 365) + (meses * 30) + dias;
        
        // Exibe o resultado
        printf("Sua idade expressa apenas em dias: %d dias\n", total_dias);

   return 0;
}