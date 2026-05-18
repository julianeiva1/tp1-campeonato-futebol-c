#ifndef TIME_H
#define TIME_H

#define TAM_NOME_TIME 50

typedef struct {
    int id;
    char nome[TAM_NOME_TIME];

    int vitorias;
    int empates;
    int derrotas;
    int golsMarcados;
    int golsSofridos;
} Time;

void inicializarTime(Time *time, int id, const char *nome);

int calcularSaldoGols(Time time);
int calcularPontos(Time time);

void imprimirTime(Time time);

#endif

