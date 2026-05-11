#include <stdio.h>
#include "bd_time.h"

void inicializarBDTimes(BDTimes *bd) {
    bd->quantidade = 0;
}

int adicionarTime(BDTimes *bd, Time time) {
    if (bd->quantidade >= MAX_TIMES) {
        return 0;
    }

    bd->times[bd->quantidade] = time;
    bd->quantidade++;

    return 1;
}

Time* buscarTimePorId(BDTimes *bd, int id) {
    for (int i = 0; i < bd->quantidade; i++) {
        if (bd->times[i].id == id) {
            return &bd->times[i];
        }
    }

    return NULL;
}

void imprimirTodosTimes(BDTimes *bd) {
    printf("ID Time            V E D GM GS S PG\n");

    for (int i = 0; i < bd->quantidade; i++) {
        imprimirTime(bd->times[i]);
    }
}
#include <stdio.h>
#include <string.h>
#include "bd_time.h"

void inicializarBDTimes(BDTimes *bd) {
    bd->quantidade = 0;
}

int adicionarTime(BDTimes *bd, Time time) {
    if (bd->quantidade >= MAX_TIMES) {
        return 0;
    }

    bd->times[bd->quantidade] = time;
    bd->quantidade++;

    return 1;
}

Time* buscarTimePorId(BDTimes *bd, int id) {
    for (int i = 0; i < bd->quantidade; i++) {
        if (bd->times[i].id == id) {
            return &bd->times[i];
        }
    }

    return NULL;
}

int carregarTimesCSV(BDTimes *bd, const char *nomeArquivo) {
    FILE *arquivo = fopen(nomeArquivo, "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo de times: %s\n", nomeArquivo);
        return 0;
    }

    inicializarBDTimes(bd);

    char linha[100];

    // Ignora o cabecalho do CSV
    fgets(linha, sizeof(linha), arquivo);

    while (fgets(linha, sizeof(linha), arquivo) != NULL) {
        int id;
        char nome[TAM_NOME_TIME];

        if (sscanf(linha, "%d,%49[^\n]", &id, nome) == 2) {
            Time time;
            inicializarTime(&time, id, nome);
            adicionarTime(bd, time);
        }
    }

    fclose(arquivo);

    return 1;
}

void imprimirTodosTimes(BDTimes *bd) {
    printf("ID Time            V E D GM GS S PG\n");

    for (int i = 0; i < bd->quantidade; i++) {
        imprimirTime(bd->times[i]);
    }
}