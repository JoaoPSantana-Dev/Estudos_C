/*
Exercicio 010
Faça um programa que peça a temperatura em graus celsius, transforme e mostre
em graus farenheit.
*/

#include <stdio.h>

float conversor_celsius_fah(float temperatuaCelsius);


int main(){
    float temperatuaFah,temperatuaCelsius;

    printf("Digite a temperatura da escala Celsius: ");
    scanf("%f",&temperatuaCelsius);

    temperatuaFah = conversor_celsius_fah(temperatuaCelsius);

    printf("\n%4.2fC - %4.2fF",temperatuaCelsius,temperatuaFah);

    return 0;
} 

float conversor_celsius_fah(float temperatuaCelsius){
    return (9*temperatuaCelsius)/5 + 32;
}