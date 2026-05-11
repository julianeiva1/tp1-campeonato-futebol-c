int main() {

    char opcao;

    do {           //menuzinho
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

        switch(opcao) {


            case '1':
                consultarTime();
                break;


            case '2':
                consultarPartidas();
                break;


            case '3':
                atualizarPartida();
                break;


            case '4':
                removerPartida();
                break;


            case '5':
                inserirPartida();
                break;


            case '6':
                imprimirClassificacao();
                break;


            case 'Q':
            case 'q':
                printf("Saindo do sistema...\n");
                break;


            default:
                printf("Opcao invalida!\n");
        }


    } while(opcao != 'Q' && opcao != 'q');

    return 0;
}


