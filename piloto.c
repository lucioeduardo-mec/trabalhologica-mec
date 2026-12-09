#include "corrida.h"
#include <stdio.h>
#include "piloto.h"
#include "arquivo.h"

Piloto pilotos[100];
int quantidade = 0;

void cadastrarPiloto() {

    int i;
    int existe = 0;

    if (quantidade >= 100) {
        printf("Limite de pilotos atingido!\n");
        return;
    }

    printf("\n--- CADASTRAR PILOTO ---\n");

    printf("Digite o ID: ");
    scanf("%d", &pilotos[quantidade].id);

    for (i = 0; i < quantidade; i++) {
        if (pilotos[i].id == pilotos[quantidade].id) {
            existe = 1;
        }
    }

    if (existe == 1 || pilotos[quantidade].id <= 0) {
        printf("ID ja utilizado ou invalido!\n");
        return;
    }

    printf("Digite o nome: ");
    scanf(" %49[^\n]", pilotos[quantidade].nome);

    printf("Digite o numero do carro: ");
    scanf("%d", &pilotos[quantidade].numero);

    existe = 0;

    for (i = 0; i < quantidade; i++) {
        if (pilotos[i].numero == pilotos[quantidade].numero) {
            existe = 1;
        }
    }

    if (existe == 1 || pilotos[quantidade].numero <= 0) {
        printf("Numero ja utilizado ou invalido!\n");
        return;
    }

    printf("Digite a equipe: ");
    scanf(" %29[^\n]", pilotos[quantidade].equipe);

    quantidade++;

    salvarPilotos();

    printf("Piloto cadastrado com sucesso!\n");
}

void listarPilotos() {

    int i;

    printf("\n--- LISTA DE PILOTOS ---\n");

    if (quantidade == 0) {
        printf("Nenhum piloto cadastrado!\n");
    } else {

        for (i = 0; i < quantidade; i++) {

            printf("\nID: %d\n", pilotos[i].id);
            printf("Nome: %s\n", pilotos[i].nome);
            printf("Numero: %d\n", pilotos[i].numero);
            printf("Equipe: %s\n", pilotos[i].equipe);
        }
    }
}

void buscarPiloto() {

    int id;
    int i;
    int encontrou = 0;

    printf("\nDigite o ID do piloto: ");
    scanf("%d", &id);

    for (i = 0; i < quantidade; i++) {

        if (pilotos[i].id == id) {

            printf("\nPiloto encontrado!\n");
            printf("Nome: %s\n", pilotos[i].nome);
            printf("Numero: %d\n", pilotos[i].numero);
            printf("Equipe: %s\n", pilotos[i].equipe);

            encontrou = 1;
        }
    }

    if (encontrou == 0) {
        printf("Piloto nao encontrado!\n");
    }
}

void alterarPiloto() {
    int id, i, j, numero, existe;
    int encontrou = 0;
    char novoNome[50];
    char novaEquipe[30];

    printf("\nDigite o ID do piloto: ");
    scanf("%d", &id);

    for (i = 0; i < quantidade; i++) {
        if (pilotos[i].id == id) {
            encontrou = 1;

            printf("Digite o novo nome: ");
            scanf(" %49[^\n]", novoNome);

            printf("Digite o novo numero: ");
            scanf("%d", &numero);

            existe = 0;
            for (j = 0; j < quantidade; j++) {
                if (j != i && pilotos[j].numero == numero) {
                    existe = 1;
                }
            }

            if (numero <= 0 || existe == 1) {
                printf("Numero invalido ou ja utilizado!\n");
                return;
            }

            printf("Digite a nova equipe: ");
            scanf(" %29[^\n]", novaEquipe);

            // Só altera a struct depois que tudo foi validado
            snprintf(pilotos[i].nome, sizeof(pilotos[i].nome), "%s", novoNome);
            pilotos[i].numero = numero;
            snprintf(pilotos[i].equipe, sizeof(pilotos[i].equipe), "%s", novaEquipe);

            salvarPilotos();
            printf("Piloto alterado com sucesso!\n");
            break;
        }
    }

    if (encontrou == 0) {
        printf("Piloto nao encontrado!\n");
    }
}

void excluirPiloto() {

    int id;
    int i;
    int j;
    int encontrou = 0;

    printf("\nDigite o ID do piloto: ");
    scanf("%d", &id);

    for (i = 0; i < quantidade; i++) {

        if (pilotos[i].id == id) {

            encontrou = 1;

            printf("Deseja excluir esse piloto? (1-Sim / 2-Nao): ");

            int opcao;
            scanf("%d", &opcao);

            if (opcao == 1) {

                for (j = i; j < quantidade - 1; j++) {
                    pilotos[j] = pilotos[j + 1];
                }

                quantidade--;

                salvarPilotos();

                printf("Piloto excluido!\n");
            }
        }
    }

    if (encontrou == 0) {
        printf("Piloto nao encontrado!\n");
    }
}

void limparPilotos() {
    quantidade = 0;
}
