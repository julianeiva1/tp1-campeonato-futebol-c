#ifndef PARTIDA_H
#define PARTIDA_H

typedef struct {
    int id;
    int rodada;         // Adicionado conforme o PDF
    char time1[50];     // Mudado de int para string (char array)
    char time2[50];     // Mudado de int para string (char array)
    int golsTime1;
    int golsTime2;
} Partida;

// ... mantenha as assinaturas das funções abaixo ...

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

