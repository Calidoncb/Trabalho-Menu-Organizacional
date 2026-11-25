//times.c
#include "times.h"
int leitura(times_t ler[]){
FILE *arquivo;
int conta=0;
arquivo = fopen("registro_competidores.txt", "r");
for(int i=0; i<MAX; i++){
    if(
    fscanf(arquivo, "%s %d %d %f",
     ler[i].nome, 
    &ler[i].vitorias,
    &ler[i].derrotas,
    &ler[i].pontos) == 4 && ler[i].nome[0] != '\0'){  //Dif de 4 pq são 4 bagulhos sendo lidos
        conta++;
    } 
printf("%s %d %d %f\n", ler[i].nome, ler[i].vitorias, ler[i].derrotas, ler[i].pontos);
}
fclose(arquivo);
return conta;
}