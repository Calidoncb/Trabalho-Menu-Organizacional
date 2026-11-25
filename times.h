//times.h
#include <stdio.h>
#ifndef TIMES_H
#define TIMES_H
#define MAX 12
typedef struct{
    char nome[50];
    int vitorias;
    int derrotas;
    float pontos;
}times_t;
int leitura(times_t ler[]);
#endif
 