#include <stdio.h>

#define TAMANHO 6

int main() {
    int numeros[TAMANHO];
    int alvo;
    int encontrado = -1;
    int ocorrencias = 0;

    printf("=== Aula 03: Busca Linear em Vetor ===\n");

    for (int i = 0; i < TAMANHO; i++) {
        printf("Digite o %do numero: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nDigite o numero que deseja buscar: ");
    scanf("%d", &alvo);

    // Percorre todo o vetor comparando cada elemento com o alvo
    for (int i = 0; i < TAMANHO; i++) {
        if (numeros[i] == alvo) {
            if (encontrado == -1) {
                encontrado = i;
            }
            ocorrencias++;
        }
    }

    printf("\n--- Resultado da Busca ---\n");
    if (ocorrencias > 0) {
        printf("Valor %d encontrado!\n", alvo);
        printf("Primeira ocorrencia no indice [%d].\n", encontrado);
        printf("Total de ocorrencias: %d\n", ocorrencias);
    } else {
        printf("Valor %d nao encontrado no vetor.\n", alvo);
    }

    return 0;
}
