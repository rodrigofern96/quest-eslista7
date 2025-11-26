#include <stdio.h>

struct Professor {
    char nome[50];
    char titulacao[30];
};

struct Disciplina {
    char nome[50];
    int cargaHoraria;
    struct Professor professor;
};

int main() {
    struct Disciplina disciplina;

    printf("Digite o nome da disciplina: ");
    fgets(disciplina.nome, sizeof(disciplina.nome), stdin);
    disciplina.nome[strcspn(disciplina.nome, "\n")] = 0;

    printf("Digite a carga horária da disciplina: ");
    scanf("%d", &disciplina.cargaHoraria);
    getchar(); // Limpar o buffer do teclado

    printf("Digite o nome do professor: ");
    fgets(disciplina.professor.nome, sizeof(disciplina.professor.nome), stdin);
    disciplina.professor.nome[strcspn(disciplina.professor.nome, "\n")] = 0;

    printf("Digite a titulação do professor: ");
    fgets(disciplina.professor.titulacao, sizeof(disciplina.professor.titulacao), stdin);
    disciplina.professor.titulacao[strcspn(disciplina.professor.titulacao, "\n")] = 0;

    printf("\nDisciplina: %s\n", disciplina.nome);
    printf("Carga Horária: %d horas\n", disciplina.cargaHoraria);
    printf("Professor: %s\n", disciplina.professor.nome);
    printf("Titulação do Professor: %s\n", disciplina.professor.titulacao);

    return 0;
}
