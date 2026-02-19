/*
Autor: Guilherme Paiva Friedrich
Data: 10/04/2025
Objetivo: Armazenamento e Análise de Cargos e Salários
Descrição:
Elabore um algoritmo em Linguagem C que armazene a descrição de 10 cargos e seus respectivos
salários. Ao final da execução, o algoritmo deve informar:
 A descrição do cargo com o maior salário.
 O valor desse maior salário.
Tarefa:
1. Ler o Cargo de 10 Funcionários
2. Ler os salários correspondentes a cada cargo.
3. Ao final da leitura, identifique e exiba:
 O cargo que possui o maior salário.
 O valor do maior salário.
Requisitos:
 O algoritmo deve utilizar estruturas de controle apropriadas para ler os dados e determinar
o cargo com o maior salário.
 Certifique-se de que o programa funcione corretamente para todos os 10 cargos.
*/

#include <stdio.h>
#include <string.h>
int main ()
{
    int contador;
    float salario, maiorSalario = 0.0;
    char cargo[50], cargoMaiorsalario[50];


    for ( contador = 1; contador <= 10; contador++)
    {
        printf("Digite o cargo do funcionário %d: ", contador);
        fflush(stdin);
        fgets(cargo, 50, stdin);
        cargo[strcspn(cargo, "\n")] = '\0';
        
        printf("Digite o salário do funcionário %d: R$  ", contador);
        scanf("%f", &salario);


        if (salario > maiorSalario )
        {
            maiorSalario = salario;
            strcpy(cargoMaiorsalario, cargo);
        }
        
    }

    printf("\nO cargo com o maior salário é: %s\n", cargoMaiorsalario);
    printf("O valor do maior salário é: R$ %.2f\n", maiorSalario);

    




    return 0;
}