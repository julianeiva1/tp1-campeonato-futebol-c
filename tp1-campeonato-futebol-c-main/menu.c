#include "menu.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Função auxiliar para buscar nome usando o ID (útil para o relatório de partidas)
char *buscarNomeTime(BDTimes *bd, int id) {
    for (int i = 0; i < bd->quantidade; i++) {
        if (bd->times[i].id == id) {
            return bd->times[i].nome;
        }
    }
    return "Nao encontrado";
}

void consultarTime(BDTimes *bd) {
    char busca[50];
    int encontrou = 0;

    printf("Nome ou prefixo: ");
    scanf("%49s", busca); // Proteção contra overflow

    printf("\nID   TIME            V  E  D  GM  GS  S  PG\n");

    for (int i = 0; i < bd->quantidade; i++) {
        // Requisito: Pesquisa por prefixo usando strncmp
        if (strncmp(bd->times[i].nome, busca, strlen(busca)) == 0) {
            encontrou = 1;
            // Usa a função de impressão que você já definiu em time.c
            imprimirTime(bd->times[i]);
        }
    }

    if (!encontrou) {
        printf("Nenhum time encontrado.\n");
    }
}

void imprimirClassificacao(BDTimes *bd) {
    // O PDF pede a tabela com estatísticas acumuladas
    printf("\n=== TABELA DE CLASSIFICACAO ===\n");
    imprimirTodosTimes(bd);
}

// Nota: As funções de partidas (inserir, remover, atualizar) 
// precisarão de um BDPartidas similar ao de times.