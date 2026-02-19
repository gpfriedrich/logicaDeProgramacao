/*

Autor: Guilherme Paiva Friedrich
Data: 09/04/2025
Objetivo: 
Elabore um algoritmo em Linguagem C que utilize o comando de repetição for para calcular a
soma de uma sequência de números inteiros. O programa deve solicitar ao usuário que informe
quantos números ele deseja somar e, em seguida, ler esses números e calcular a soma total.
Tarefa:
1. Solicite ao usuário que digite a quantidade de números que deseja somar.
2. Utilize um loop for para ler cada número informado pelo usuário.
3. Calcule a soma total dos números informados.
4. Exiba o resultado da soma.
Exemplo de Saída:
 Se o usuário informar que deseja somar 3 números e fornecer os números 4, 5 e 6, a
saída deve ser:
A soma total é: 15
Requisitos:
 O algoritmo deve validar a entrada do usuário, garantindo que a quantidade de números
seja um inteiro positivo.

*/


#include <stdio.h>
int main()
{
    int quant, contador, num, soma = 0;

    do
    {
        printf("Digite a quantidade de números que deseja somar(Adicionar somente números inteiros positivos.): ");
        scanf("%d", &quant);

        if (quant <= 0)
        {
            printf("Informações inválidas! Por favor, digite um número inteiro positivo.");
        }
        
    } while (quant <= 0);

    for (contador = 1; contador <= quant; contador++) 
    {
        printf("Digite o número %d: ", contador);
        scanf("%d", &num);
        soma += num;
    }

    printf("A soma total é: %d", soma);
    

    
    return 0;
}