/*
Exercicio 007
Faça um programa que calcule a área de um quadrado, em seguida mostre o dobro
desta área para o usuário.
*/

#include <stdio.h>

float calcular_area_quadrado(float lado);


int main(){
    float lado, area;

    printf("Digite o lado do quadrado: ");
    scanf("%f",&lado);

    area = calcular_area_quadrado(lado);

    printf("A area do quadrado de lado %.2fu e %.2fua e o dobro de sua area e %.2f",lado,area,area*2);

    return 0;
}

float calcular_area_quadrado(float lado){
    return lado*lado;
}