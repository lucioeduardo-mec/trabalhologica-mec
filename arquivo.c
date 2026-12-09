
#include <stdio.h>
#include "piloto.h"
#include "arquivo.h"
#include "corrida.h"

extern Corrida corridas[100];
extern int totalCorridas;
extern Piloto pilotos[100];
extern int quantidade;

void carregarPilotos() {

    FILE *arquivo;

    arquivo = fopen("pilotos.txt", "r");

    if (arquivo != NULL) {

        quantidade = 0;

        while (fscanf(arquivo, "%d;%49[^;];%d;%29[^\n]\n",
        &pilotos[quantidade].id,
        pilotos[quantidade].nome,
        &pilotos[quantidade].numero,
        pilotos[quantidade].equipe) == 4) {

            quantidade++;
        }

        fclose(arquivo);
    }
}

void salvarPilotos() {

    FILE *arquivo;

    arquivo = fopen("pilotos.txt", "w");

    if (arquivo != NULL) {

        for (int i = 0; i < quantidade; i++) {

            fprintf(arquivo, "%d;%s;%d;%s\n",
            pilotos[i].id,
            pilotos[i].nome,
            pilotos[i].numero,
            pilotos[i].equipe);
        }

        fclose(arquivo);
    }
}

void limparArquivoPilotos() {

    FILE *arquivo;

    arquivo = fopen("pilotos.txt", "w");

    if (arquivo != NULL) {
        fclose(arquivo);
    }
}
void carregarCorridas() {
    FILE *arquivo;
    int i;

    arquivo = fopen("corridas.txt", "r");

    if (arquivo != NULL) {
        totalCorridas = 0;

        while (fscanf(arquivo, "CORRIDA;%d;%d\n",
               &corridas[totalCorridas].id,
               &corridas[totalCorridas].quantidadeResultados) == 2) {

            for (i = 0; i < corridas[totalCorridas].quantidadeResultados; i++) {
                fscanf(arquivo, "%d;%d;%d\n",
                       &corridas[totalCorridas].resultados[i].idPiloto,
                       &corridas[totalCorridas].resultados[i].posicao,
                       &corridas[totalCorridas].resultados[i].pontos);
            }

            totalCorridas++;
        }

        fclose(arquivo);
    }
}

void salvarCorridas() {
    FILE *arquivo;
    int i;
    int j;

    arquivo = fopen("corridas.txt", "w");

    if (arquivo != NULL) {
        for (i = 0; i < totalCorridas; i++) {
            fprintf(arquivo, "CORRIDA;%d;%d\n",
                    corridas[i].id,
                    corridas[i].quantidadeResultados);

            for (j = 0; j < corridas[i].quantidadeResultados; j++) {
                fprintf(arquivo, "%d;%d;%d\n",
                        corridas[i].resultados[j].idPiloto,
                        corridas[i].resultados[j].posicao,
                        corridas[i].resultados[j].pontos);
            }
        }

        fclose(arquivo);
    }
}
void limparArquivoCorridas() {
    FILE *arquivo;

    arquivo = fopen("corridas.txt", "w");

    if (arquivo != NULL) {
        fclose(arquivo);
    }
}
