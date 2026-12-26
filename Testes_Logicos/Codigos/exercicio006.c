/*
Exercicio 006
Faça um programa que peça o raio de um círculo, calcule e mostre sua área.
*/

#include <stdio.h>

#define PI 3.1415

float calcular_area_circulo(float raio);


int main(){
    float raio,area;

    printf("Digite o raio do circulo: ");
    scanf("%f",&raio);

    area = calcular_area_circulo(raio);

    printf("A area do circulo com raio %.2fu e cerca de %.2fua",raio,area);

    return 0;
}

float calcular_area_circulo(float raio){
    return raio*raio*PI;
}