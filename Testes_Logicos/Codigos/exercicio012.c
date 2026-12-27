/*
Exercicio 012
Tendo como dados de entrada a altura de uma pessoa, construa um algoritmo que calcule seu peso ideal, usando a seguinte fórmula: (72.7*altura) - 58
*/

#include <stdio.h>

#define COEFICIENTE 72.7
#define TERMOINDEPENDENTE 58

float calcular_peso_ideal(float altura);

int main(){
    float altura, pesoIdeal;

    printf("Digite a sua altura: ");
    scanf("%f",&altura);

    pesoIdeal = calcular_peso_ideal(altura);

    printf("\nA altura ideal para alguem com %.2fm e: %.2fKg",altura,pesoIdeal);

    return 0;
}


float calcular_peso_ideal(float altura){
    return (COEFICIENTE*altura) - TERMOINDEPENDENTE;
}