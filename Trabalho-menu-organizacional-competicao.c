#include <stdio.h>
#include <stdlib.h>
#include "registros.h"
#include "times.h"

int main(){
    FILE *arquivo;
   int opcao, onde;
   int cont=0;
   times_t times[MAX] = {0};
   cont = leitura(times);
   do{
    printf("Bem vindo ao menu da competição tal!\n");
    printf("Temos as seguintes opções: \n");
    printf("(1) - registra o time: \n ");
    printf("(2) - modifica os valores do time: \n");
    printf("(3) - salva os arquivos \n ");
    printf("(-1) - finaliza o programa \n");
    scanf("%d", &opcao);
    switch(opcao){
     case 1:
     if(cont<MAX){
        printf("Em que posição que desejas registrar? (posições de máquina)\n");
        scanf("%d", &onde);
     times[onde] = registro();
     printf("%s %d %d %f", times[cont].nome, times[cont].vitorias, times[cont].derrotas, times[cont].pontos);
     //arquivo = fopen("registro_competidores.txt", "a");
     //fprintf(arquivo, "%s %d %d %.2f\n", times[cont].nome, times[cont].vitorias, times[cont].derrotas, times[cont].pontos);
     //fclose(arquivo);
     cont = cont+1;
     }
     else{
        printf("Limite de times atingido\n");
     }
      break;
     case 2:
         ;
         int num;
        printf("Digite o número do time: ");
        scanf("%d", &num);
        times[num] = modifica(times[num]);
        break;
        case 3:
        ;
        arquivo = fopen("registro_competidores.txt", "w");
        for(int i=0; i<MAX;i++){
            if(times[i].nome[0] == '\0'){ // 0 pq tu inicializou TIMES como 0. Depois Leu. ou seja, oq n tem algo, tem 0. '\0' pra fim de strings. 
                //NULL pra ponteiros nulos
                printf("\nNadinha de nada\n");
            }else{
        fprintf(arquivo, "%s %d %d %.2f\n", times[i].nome, times[i].vitorias, times[i].derrotas, times[i].pontos);
            }
        }
        fclose(arquivo);
    }
}while(opcao!=-1);

    return 0;
}

