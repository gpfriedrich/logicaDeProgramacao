/*
Autor: Guilherme Paiva Friedrich
Data: 09/04/2025
Objetivo: Análise de Alturas de Alunos
Descrição:
Elabore um algoritmo em Linguagem C que leia 5 conjuntos de 2 valores, onde o primeiro valor
representa o número de um aluno e o segundo representa sua altura em centímetros. O
algoritmo deve identificar:
1. O aluno mais alto e o aluno mais baixo.
2. Exibir o número do aluno mais alto e do aluno mais baixo, juntamente com suas
respectivas alturas.
Tarefa:
1. Crie um loop para ler os dados de 5 alunos.
2. Armazene o número do aluno e sua altura em variáveis apropriadas.
3. Após a leitura, determine e exiba:
 O número e a altura do aluno mais alto.
 O número e a altura do aluno mais baixo.
Requisitos:
 O algoritmo deve usar estruturas de controle adequadas para a leitura dos dados e a
identificação dos alunos.
 Certifique-se de que o programa funcione corretamente para todos os 5 conjuntos de
dados. 

*/

#include <stdio.h>
int main ()
{
    int numeroMaior, numeroMenor, numeroAluno, altura, alturaMaior = 0, alturaMenor = 1000, contador;

    for ( contador = 1; contador <= 5; contador++)
    {
        printf("Digite o Número e altura do aluno: ");
        scanf("%d %d", &numeroAluno, &altura);


        if ( altura > alturaMaior)
        {
            alturaMaior = altura;
            numeroMaior = numeroAluno;
        }

        if ( altura < alturaMenor)
        {
            alturaMenor = altura;
            numeroMenor = numeroAluno;
        }
        
        
    }

     printf("\nAluno mais alto: Número %d com altura de %d cm.\n", numeroMaior, alturaMaior);
     printf("Aluno mais baixo: Número %d com altura de %d cm.\n", numeroMenor, alturaMenor);



    






    return 0;
}