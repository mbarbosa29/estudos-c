#include <stdio.h>

#define ORDEM 3

int main() {
    int matriz[ORDEM][ORDEM];
    int soma_principal = 0;
    int soma_secundaria = 0;

    printf("=== Aula 05: Matrizes e Soma das Diagonais ===\n");

    for (int i = 0; i < ORDEM; i++) {
        for (int j = 0; j < ORDEM; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\nMatriz digitada:\n");
    for (int i = 0; i < ORDEM; i++) {
        for (int j = 0; j < ORDEM; j++) {
            printf("%4d ", matriz[i][j]);

            // Diagonal principal: linha == coluna
            if (i == j) {
                soma_principal += matriz[i][j];
            }

            // Diagonal secundaria: linha + coluna == ordem - 1
            if (i + j == ORDEM - 1) {
                soma_secundaria += matriz[i][j];
            }
        }
        printf("\n");
    }

    printf("\n--- Resultados ---\n");
    printf("Soma da diagonal principal:  %d\n", soma_principal);
    printf("Soma da diagonal secundaria: %d\n", soma_secundaria);

    return 0;
}
