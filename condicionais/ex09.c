/*
Autor: Guilherme Paiva Friedrich
Data: 05/04/25
Objetivo: Dado um número inteiro positivo identificar se o mesmo é par, ímpar, múltiplo de 3, múltiplo de 5 ou múltiplo de
7. 
*/

#include <stdio.h>
int main ()
{



//variaveis
int num;

//dados
printf("Digite um numero inteiro e positivo: ");
scanf("%d", &num);
if (num < 0)
{
    printf("Numero invalido, digite um numero inteiro e positivo.");
} else {
    printf("\n");
    if (num %2 == 0)
    {
        printf(" O numero %d é par.\n", num);
    }
    else {
        printf("O numero %d é impar\n", num);
    }

    // numeros multiplicos por 3,5,7.

    
    // 3
    if (num % 3 == 0) {
        printf("O numero %d é multiplico por 3\n", num);
    } else {
        printf("O numero %d não é multiplico por 3\n", num);
     }
 

     //5
    if (num % 5 == 0) {
        printf("O numero %d é multiplico por 5\n", num);
    } else {
        printf("O numero %d não é multiplico por 5\n",num);
     }

    
     //7
    if (num % 7 == 0) {
        printf("O numero %d é multiplico por 7\n",num);
    } else {
        printf("O numero %d não é multiplico por 7\n",num);
     }

}

return 0;
}
