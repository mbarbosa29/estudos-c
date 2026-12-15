#include <stdio.h>

int main() {
    int numeros[5];
    int soma = 0;

    printf("=== Aula 01: Vetores em C ===\n");

    for (int i = 0; i < 5; i++) {
        printf("Digite o %do numero: ", i + 1);
        scanf("%d", &numeros[i]);
        soma += numeros[i];
    }

    printf("\nNumeros digitados:\n");
    for (int i = 0; i < 5; i++) {
        printf("Posicao [%d] = %d\n", i, numeros[i]);
    }

    printf("\nSoma total: %d\n", soma);

    return 0;
}