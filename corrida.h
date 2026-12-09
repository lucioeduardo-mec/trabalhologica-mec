#ifndef CORRIDA_H
#define CORRIDA_H

typedef struct {
    int idPiloto;
    int posicao;
    int pontos;
} Resultado;

typedef struct {
    int id;
    Resultado resultados[100];
    int quantidadeResultados;
} Corrida;

void classificacaoGeral();
void realizarCorrida();
void listarCorridas();
void excluirTodasCorridas();
int pilotoExisteEmCorrida(int id);

#endif
