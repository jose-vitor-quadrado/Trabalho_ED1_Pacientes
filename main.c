#include <stdio.h>
#include <string.h>

#define TAM 10

typedef struct {
    int dia;
    int mes;
    int ano;
} Data;

typedef struct {
    char nome[50];
    int idade;
    char sexo;
    float peso;
    float altura;
    Data dataC;
} Paciente;

void Cadastrar(Paciente *pacientes, int *total) {
    if (*total >= TAM) {
        printf("Limite atingido.\n");
        return;
    }

    Paciente *p = pacientes + (*total);

    printf("Digite o nome: ");
    scanf(" %[^\n]", p->nome);

    printf("Digite a idade: ");
    scanf("%d", &p->idade);

    printf("Digite o sexo (m ou f): ");
    scanf(" %[^\n]", &p->sexo);

    printf("Digite o peso: ");
    scanf("%f", &p->peso);

    printf("Digite o altura: ");
    scanf("%f", &p->altura);

    printf("Digite o dia da consulta: ");
    scanf("%d", &p->dataC.dia);

    printf("Digite o mes da consulta: ");
    scanf("%d", &p->dataC.mes);

    printf("Digite o ano da consulta: ");
    scanf("%d", &p->dataC.ano);

    (*total)++;
}

void IdadeMedia(Paciente *pacientes, int total) {
    if (total == 0) {
        printf("Nenhum paciente cadastrado!\n");
        return;
    }

    int media = 0;

    for (int i = 0; i < total; i++) {
        media += (pacientes + i)->idade;
    }

    media /= total;

    printf("Idade media dos pacientes: %d\n", media);
}

void IMC(Paciente *pacientes, int total) {
    char nome[50];
    printf("Digite o nome do paciente: ");
    scanf(" %[^\n]", nome);

    float imc = 0;

    for (int i = 0; i < total; i++) {
        if (strcmp((pacientes + i)->nome, nome) == 0) {
            imc = (pacientes + i)->peso / ((pacientes + i)->altura * (pacientes + i)->altura);
            printf("IMC = %f\n", imc);
            return;
        }
    }

    printf("Paciente nao encontrado!\n");
}

int main() {
    Paciente p[TAM];
    int op = 0, total = 0;

    do {
        printf(" 1 - Cadastrar paciente:\n");
        printf(" 2 - Idade media dos pacientes:\n");
        printf(" 3 - Exibir indice de massa corporal de um paciente:\n");
        printf(" 4 - Sair:\n");
        printf("--> ");
        scanf("%d", &op);

        switch (op) {
            case 1:
                Cadastrar(p, &total);
                break;
            case 2:
                IdadeMedia(p, total);
                break;
            case 3: 
                IMC(p, total);
                break;
            case 4:
                printf("Saindo...\n");
                break;
            default:
                printf("Valor invalido!\n");
                op = 0;
                break;
        }
    } while (op != 4);

    return 0;
}