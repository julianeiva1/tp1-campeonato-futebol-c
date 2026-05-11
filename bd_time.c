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