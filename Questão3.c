#include <stdio.h>

struct Aluno {
    char nome[50];
    float nota1, nota2, media;
};

float calcular_media(struct Aluno aluno) {
    return (aluno.nota1 + aluno.nota2) / 2;
}

int main() {
    struct Aluno alunos[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Digite o nome do aluno %d: ", i + 1);
        fgets(alunos[i].nome, sizeof(alunos[i].nome), stdin);
        alunos[i].nome[strcspn(alunos[i].nome, "\n")] = 0;

        printf("Digite a primeira nota de %s: ", alunos[i].nome);
        scanf("%f", &alunos[i].nota1);

        printf("Digite a segunda nota de %s: ", alunos[i].nome);
        scanf("%f", &alunos[i].nota2);

        alunos[i].media = calcular_media(alunos[i]);

        getchar();
    }

    for (i = 0; i < 3; i++) {
        printf("\nA média do aluno %s é: %.2f\n", alunos[i].nome, alunos[i].media);
    }

    return 0;
}
