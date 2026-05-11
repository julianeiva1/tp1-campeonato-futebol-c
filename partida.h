#ifndef PARTIDA_H
#define PARTIDA_H

typedef struct {
    int id;
    int time1;
    int time2;
    int golsTime1;
    int golsTime2;
} Partida;

void inicializarPartida(
    Partida *partida,
    int id,
    int time1,
    int time2,
    int golsTime1,
    int golsTime2
);

void imprimirPartida(Partida partida);

#endif

