/*
Exercicio 005
Faça um programa que converta metros para centímetros.
*/

#include <stdio.h>

float converter_metros_para_centimentros(float metros);

int main(){
    float metros,centimetros;

    printf("Digite uma quantidade de metros para a conversao para centimetros: ");
    scanf("%f",&metros);

    centimetros = converter_metros_para_centimentros(metros);

    printf("%4.2fm = %6.2fcm",metros,centimetros);

    return 0;
}

float converter_metros_para_centimentros(float metros){
    return metros*100;
}

