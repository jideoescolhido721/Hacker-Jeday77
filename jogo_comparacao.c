
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numeroJogador, numeroComputador;
    char tipoComparacao;

    // Gerar número aleatório
    srand(time(0));
    numeroComputador = rand() % 100 + 1; // número entre 1 e 100

    // Início do jogo
    printf("Bem-vindo ao jogo Maior, Menor ou Igual!
");
    printf("Você deve escolher um número e o tipo de comparação.
");
    printf("M. Maior
");
    printf("N. Menor
");
    printf("I. Igual
");
    printf("Escolha a comparação: ");
    scanf(" %c", &tipoComparacao); // espaço antes de %c para ignorar espaços em branco

    printf("Digite seu número (entre 1 e 100): ");
    scanf("%d", &numeroJogador);

    // Comparação
    if (tipoComparacao == 'M') {
        if (numeroJogador > numeroComputador)
            printf("Você venceu! Seu número é maior.
");
        else
            printf("Você perdeu! Seu número não é maior.
");
    } else if (tipoComparacao == 'N') {
        if (numeroJogador < numeroComputador)
            printf("Você venceu! Seu número é menor.
");
        else
            printf("Você perdeu! Seu número não é menor.
");
    } else if (tipoComparacao == 'I') {
        if (numeroJogador == numeroComputador)
            printf("Você venceu! Os números são iguais.
");
        else
            printf("Você perdeu! Os números são diferentes.
");
    } else {
        printf("Opção inválida.
");
    }

    return 0;
}
