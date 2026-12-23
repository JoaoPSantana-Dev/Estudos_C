/*
Leia uma quantidade inteira de segundos e decomponha-a em horas, minutos e segundos
restantes. Por exemplo, 3.725 segundos correspondem a 1 hora, 2 minutos e 5 segundos. Resolva
utilizando operadores aritméticos
*/

#include <stdio.h>

#define CONVERSORHORAS 3600
#define CONVERSORMINUTOS 60

int main(){
    int horas,minutos,segundos,tempoTotal;

    horas=0;
    minutos=0;
    segundos=0;

    printf("\nDigite a quantidade de segundos para a conversao: ");
    scanf("%d",&tempoTotal);

    horas = tempoTotal/CONVERSORHORAS;
    minutos = (tempoTotal - horas*CONVERSORHORAS)/CONVERSORMINUTOS;
    segundos = (tempoTotal - horas*CONVERSORHORAS - minutos*CONVERSORMINUTOS);

    printf("\n%ds = %dh, %dmin, %ds",tempoTotal,horas,minutos,segundos);

    return 0;
}