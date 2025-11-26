#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Dados {
    float *vetor;
    int quantidade;
    float media;
};

int main() {
    struct Dados dados;
    int i;
    
    printf("Digite a quantidade de elementos: ");
    scanf("%d", &dados.quantidade);

    dados.vetor = (float*)malloc(dados.quantidade * sizeof(float));
    
    srand(time(NULL));
    
    float soma = 0;
    for (i = 0; i < dados.quantidade; i++) {
        dados.vetor[i] = (rand() % 100) + 1;  // Gera números aleatórios entre 1 e 100
        soma += dados.vetor[i];
    }

    dados.media = soma / dados.quantidade;

    printf("\nVetor gerado: ");
    for (i = 0; i < dados.quantidade; i++) {
        printf("%.2f ", dados.vetor[i]);
    }
    printf("\nMédia: %.2f\n", dados.media);

    free(dados.vetor);

    return 0;
}
