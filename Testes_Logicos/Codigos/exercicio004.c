/*
Exercicio 004
Faça um programa que peça as 4 notas bimestrais e mostre a média.
*/

#include <stdio.h>

#define NUMERODENOTAS 4
float calcular_media(float notas[],int numeroNotas);

int main(){
    int i;
    float notas[NUMERODENOTAS];

    for(i=0;i<NUMERODENOTAS;i++){
        printf("\nDigite a %d nota: ",i+1);
        scanf("%f",&notas[i]);
        printf("Nota Registrada com Sucesso!\n");
    }

    printf("\nNotas: %.2f || %.2f || %.2f || %.2f",notas[0],notas[1],notas[2],notas[3]);
    printf("\nMedia: %.2f", calcular_media(notas,NUMERODENOTAS));

    return 0;
}

float calcular_media(float notas[], int numeroNotas){
    float media,soma;
    int i;

    for(i=0;i<numeroNotas;i++){
        soma+=notas[i];
    }

    media = soma/numeroNotas;
    return media;
}