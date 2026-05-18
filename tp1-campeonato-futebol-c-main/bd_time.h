#ifndef BD_TIME_H
#define BD_TIME_H

#include "time.h"

#define MAX_TIMES 10

typedef struct {
    Time times[MAX_TIMES];
    int quantidade;
} BDTimes;

void inicializarBDTimes(BDTimes *bd);

int adicionarTime(BDTimes *bd, Time time);

Time* buscarTimePorId(BDTimes *bd, int id);

void imprimirTodosTimes(BDTimes *bd);

#endif
#ifndef BD_TIME_H
#define BD_TIME_H

#include "time.h"

#define MAX_TIMES 10

typedef struct {
    Time times[MAX_TIMES];
    int quantidade;
} BDTimes;

void inicializarBDTimes(BDTimes *bd);

int adicionarTime(BDTimes *bd, Time time);

Time* buscarTimePorId(BDTimes *bd, int id);

int carregarTimesCSV(BDTimes *bd, const char *nomeArquivo);

void imprimirTodosTimes(BDTimes *bd);

#endif