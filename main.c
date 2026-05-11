#include <stdio.h>
#include "bd_time.h"

int main() {
    char opcao;
    BDTimes bdTimes;

    if (!carregarTimesCSV(&bdTimes, "times.csv")) {
        printf("Nao foi possivel carregar os times.\n");
        return 1;
    }

    do {
        printf("\n=== Sistema de Gerenciamento de Partidas ===\n");
        printf("1 - Consultar time\n");
        printf("2 - Consultar partidas\n");
        printf("3 - Atualizar partida\n");
        printf("4 - Remover partida\n");
        printf("5 - Inserir partida\n");
        printf("6 - Imprimir tabela de classificacao\n");
        printf("Q - Sair\n");

        printf("\nEscolha uma opcao: ");
        scanf(" %c", &opcao);

        switch (opcao) {
            case '1':
                printf("Opcao: Consultar time\n");
                break;

            case '2':
                printf("Opcao: Consultar partidas\n");
                break;

            case '3':
            case '4':
            case '5':
                printf("Funcionalidade desabilitada nesta etapa do trabalho.\n");
                break;

            case '6':
                imprimirTodosTimes(&bdTimes);
                break;

            case 'Q':
            case 'q':
                printf("Saindo do sistema...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 'Q' && opcao != 'q');

    return 0;
}