#include <stdio.h>
#include <stdlib.h>
#include "piloto.h"
#include "corrida.h"
#include "arquivo.h"

extern Piloto pilotos[100];
extern int quantidade;

Corrida corridas[100];
int totalCorridas = 0;

void realizarCorrida() {
    int qtdParticipantes;
    int indices[100];
    int tabelaPontos[10] = {25, 18, 15, 12, 10, 8, 6, 4, 2, 1};
    int i;
    int j;
    int aux;
    int pos;

    if (totalCorridas >= 100) {
        printf("Atingiu limites de corridas!\n");
        return;
    }
    if (quantidade < 10) {
        printf("Necessario ter no minimo 10 pilotos cadastrados!\n");
        return;
    }

    printf("\n--- REALIZAR CORRIDA ---\n");
    printf("Pilotos disponiveis: %d\n", quantidade);
    printf("Digite a quantidade de pilotos participantes (10 a %d): ", quantidade);
    scanf("%d", &qtdParticipantes);

    if (qtdParticipantes < 10 || qtdParticipantes > quantidade) {
        printf("Quantidade invalida!\n");
        return;
    }

    for (i = 0; i < quantidade; i++) {
        indices[i] = i;
    }

    for (i = quantidade - 1; i > 0; i--) {
        j = rand() % (i + 1);
        aux = indices[i];
        indices[i] = indices[j];
        indices[j] = aux;
    }
    if (totalCorridas == 0) {
        corridas[totalCorridas].id = 1;
    } else {
        corridas[totalCorridas].id = corridas[totalCorridas - 1].id + 1;
    }

    corridas[totalCorridas].quantidadeResultados = qtdParticipantes;

    for (i = 0; i < qtdParticipantes; i++) {
        pos = indices[i];
        corridas[totalCorridas].resultados[i].idPiloto = pilotos[pos].id;
        corridas[totalCorridas].resultados[i].posicao = i + 1;

        if (i < 10) {
            corridas[totalCorridas].resultados[i].pontos = tabelaPontos[i];
        } else {
            corridas[totalCorridas].resultados[i].pontos = 0;
        }
    }

    printf("\n=== RESULTADO DA CORRIDA %d ===\n", corridas[totalCorridas].id);

    for (i = 0; i < qtdParticipantes; i++) {
        pos = indices[i];
        printf("%do lugar - %s (%d pts)\n",
               corridas[totalCorridas].resultados[i].posicao,
               pilotos[pos].nome,
               corridas[totalCorridas].resultados[i].pontos);
    }
    totalCorridas++;
    salvarCorridas();
}

void listarCorridas() {
    int i;
    int j;
    int k;
    int idBuscado;
    int achou;

    printf("\n--- RESULTADOS  GERAL DAS CORRIDAS ---\n");

    if (totalCorridas == 0) {
        printf("Nenhuma corrida realizada!\n");
        return;
    }
    for (i = 0; i < totalCorridas; i++) {
        printf("\n=== CORRIDA %d ===\n", corridas[i].id);

        for (j = 0; j < corridas[i].quantidadeResultados; j++) {
            idBuscado = corridas[i].resultados[j].idPiloto;
            achou = 0;

            for (k = 0; k < quantidade; k++) {
                if (pilotos[k].id == idBuscado) {
                    printf("%do lugar - %s (%d pts)\n",
                           corridas[i].resultados[j].posicao,
                           pilotos[k].nome,
                           corridas[i].resultados[j].pontos);
                    achou = 1;
                }
            }
            if (achou == 0) {
                printf("%do lugar - ID %d (%d pts)\n",
                       corridas[i].resultados[j].posicao,
                       idBuscado,
                       corridas[i].resultados[j].pontos);
            }
        }
    }
}

void excluirTodasCorridas() {
    totalCorridas = 0;
    limparArquivoCorridas();
}
int pilotoExisteEmCorrida(int id) {
    int i;
    int j;
    for (i = 0; i < totalCorridas; i++) {
        for (j = 0; j < corridas[i].quantidadeResultados; j++) {
            if (corridas[i].resultados[j].idPiloto == id) {
                return 1;
            }
        }
    }

    return 0;
}

void classificacaoGeral() {

    int pontos[100] = {0};
    int indices[100];
    int i, j, k;
    int auxPontos, auxIndice;
    if (quantidade == 0) {
        printf("\nNenhum piloto cadastrado!\n");
        return;
    }
    if (totalCorridas == 0) {
        printf("\nNenhuma corrida realizada!\n");
        return;
    }
    for (i = 0; i < quantidade; i++) {
        indices[i] = i;
    }
    for (i = 0; i < totalCorridas; i++) {
        for (j = 0; j < corridas[i].quantidadeResultados; j++) {
            for (k = 0; k < quantidade; k++) {
                if (pilotos[k].id == corridas[i].resultados[j].idPiloto) {
                    pontos[k] += corridas[i].resultados[j].pontos;
                }
            }
        }
    }

    for (i = 0; i < quantidade - 1; i++) {
        for (j = i + 1; j < quantidade; j++) {
            if (pontos[indices[j]] > pontos[indices[i]]) {
                auxIndice = indices[i];
                indices[i] = indices[j];
                indices[j] = auxIndice;
            }
        }
    }
    printf("\n====== CLASSIFICACAO GERAL =======\n");
    for (i = 0; i < quantidade; i++) {
        k = indices[i];
        printf("%d° lugar - %s | Carro %d | %d pontos\n",
               i + 1,
               pilotos[k].nome,
               pilotos[k].numero,
               pontos[k]);
    }
}