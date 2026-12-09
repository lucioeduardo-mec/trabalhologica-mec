#include <stdio.h>
#include "piloto.h"
#include "arquivo.h"
#include "corrida.h"

int main() {

    int opcao;
    int confirmacao;

    carregarPilotos();
    carregarCorridas();
    do {

    printf("\n==============================\n");
    printf(" GERENCIADOR DE AUTOMOBILISMO\n");
    printf("==============================\n");

    printf("1 - Cadastrar piloto\n");
    printf("2 - Listar pilotos\n");
    printf("3 - Buscar piloto\n");
    printf("4 - Alterar piloto\n");
    printf("5 - Excluir piloto\n");
    printf("6 - Realizar corrida\n");
    printf("7 - Clasificacao pilotos \n");
    printf("8 - Excluir todos os dados\n");
    printf("9 - Sair\n");

    printf("\nEscolha uma opcao: ");
    scanf("%d", &opcao);

        if(opcao == 9){
            printf("\nEncerrando programa...\n");
            printf("             ______\n");
            printf("        ____/|_||_\\`.__\n");
            printf("       (   _    _    _ _\\\n");
            printf("       =`-(_)--(_)--(_)-'\n");
            break;
        }
    switch (opcao) {
        case 1:
         cadastrarPiloto();
         break;

        case 2:
         listarPilotos();
         break;

        case 3:
         buscarPiloto();
         break;

        case 4:
         alterarPiloto();
         break;

        case 5:
         excluirPiloto();
         break;

        case 6:
         realizarCorrida();
         break;
            
        case 7:
         classificacaoGeral();
          break;
            
        case 8:

         printf("Tem certeza? (1-Sim / 2-Nao): ");
         scanf("%d", &confirmacao);

            if (confirmacao == 1) {

                limparPilotos();
                limparArquivoPilotos();
                excluirTodasCorridas();

                printf("Todos os dados foram apagados!\n");

            } else {
                printf("Operacao cancelada!\n");
            }
            break;

        default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 9);
    return 0;
}