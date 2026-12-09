#ifndef PILOTO_H
#define PILOTO_H

typedef struct {
    int id;
    char nome[50];
    int numero;
    char equipe[30];
} Piloto;

void cadastrarPiloto();
void listarPilotos();
void buscarPiloto();
void alterarPiloto();
void excluirPiloto();
void limparPilotos();

#endif