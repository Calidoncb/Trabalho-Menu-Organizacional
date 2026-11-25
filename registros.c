//registros.c
#include "registros.h"
times_t registro(){
    times_t registrado;
    printf("Digite o nome do seu time: \n");
    scanf(" %s", registrado.nome);
    printf("Digite total de vitorias: \n");
    scanf("%d", &registrado.vitorias);
    printf("Digite o total de derrotas: \n");
    scanf("%d", &registrado.derrotas);
    printf("Digite sua pontuacao: \n");
    scanf("%f", &registrado.pontos);
    return registrado;
}


times_t modifica(times_t mod){
int opi;
printf("Digite o que deseja modificar: \n");
printf("(1) - nome do time: \n");
printf("(2) - total de vitorias: \n");
printf("(3) - total de derrotas: \n");
printf("(4) - pontuação: \n");
scanf("%d", &opi);
switch(opi){
case 1:
    printf("escreva o novo nome do time \n");
    scanf(" %s", mod.nome);
    printf("modificacao realizada \n");
    break;
case 2:
    printf("digite o novo total de vitorias \n");
    scanf("%d", &mod.vitorias);
    printf("modificacao realizad \n");
    break;
case 3:
    printf("digite o novo toptal de derrotas \n");
    scanf("%d", &mod.derrotas);
    printf("modificacao realizada \n");
    break;
case 4:
    printf("digite a nova pontuacao \n");
    scanf("%f", &mod.pontos);
    printf("modificacao realizada \n");
    break;
}
return mod;

}
