#include <stdio.h>

#define TAMANHO 6

int main() {
    int vetor[TAMANHO];
    int inicio = 0;
    int fim = TAMANHO - 1;
    int temp;

    printf("=== Aula 04: Inversao de Vetor (In-Place) ===\n");

    for (int i = 0; i < TAMANHO; i++) {
        printf("Digite o valor da posicao [%d]: ", i);
        scanf("%d", &vetor[i]);
    }

    printf("\nVetor original:  ");
    for (int i = 0; i < TAMANHO; i++) {
        printf("%d ", vetor[i]);
    }

    // Troca os extremos usando uma variavel auxiliar ate se encontrarem no meio
    while (inicio < fim) {
        temp = vetor[inicio];
        vetor[inicio] = vetor[fim];
        vetor[fim] = temp;
        inicio++;
        fim--;
    }

    printf("\nVetor invertido: ");
    for (int i = 0; i < TAMANHO; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    return 0;
}
