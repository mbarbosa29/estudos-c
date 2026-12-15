#include <stdio.h>

int main() {
    float notas[5];
    float soma = 0, media, maior, menor;

    printf("=== Aula 02: Maior, Menor e Media no Vetor ===\n");

    // Leitura das notas
    for (int i = 0; i < 5; i++) {
        printf("Digite a %da nota: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    // Inicializa maior e menor com o primeiro elemento do vetor
    maior = notas[0];
    menor = notas[0];

    // Percorre o vetor comparando os valores
    for (int i = 1; i < 5; i++) {
        if (notas[i] > maior) {
            maior = notas[i];
        }
        if (notas[i] < menor) {
            menor = notas[i];
        }
    }

    media = soma / 5.0;

    printf("\n--- Resultados ---\n");
    printf("Media da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);

    return 0;
}