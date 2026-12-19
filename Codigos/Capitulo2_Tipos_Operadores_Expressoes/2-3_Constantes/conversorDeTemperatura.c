/*
Leia uma temperatura em graus Celsius e converta-a para Fahrenheit utilizando a fórmula 
F = (C× 9/5) + 32. 
Utilize constantes simbólicas para os valores fixos da fórmula.
*/

#include <stdio.h>

#define COEFICIENTE 9.0/5.0
#define TERMOINDEPENDENTE 32.0

float conversor_celsius_fahrenheit(float temperaturaCelsius);

int main(){
    float temperaturaCelsius;
    float temperaturaFahrenheit;

    printf("Digite uma temperatura em Celsius: ");
    scanf("%f",&temperaturaCelsius);
    fflush(stdin);


    temperaturaFahrenheit = conversor_celsius_fahrenheit(temperaturaCelsius);

    printf("%4.2fC -- %6.2fF",temperaturaCelsius,temperaturaFahrenheit);

    return 0;
}

float conversor_celsius_fahrenheit(float temperaturaCelsius){

    return ((temperaturaCelsius * COEFICIENTE) + TERMOINDEPENDENTE);
}