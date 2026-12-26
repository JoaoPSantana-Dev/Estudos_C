/*
Exercicio 009
Faça um programa que peça a temperatura em graus farenheit, transforme e mostre
a temperatura em graus celsius.
c = (5 * (f-32) / 9).
*/

#include <stdio.h>

float conversor_fah_celsius(float temperatuaFah);


int main(){
    float temperatuaFah,temperatuaCelsius;

    printf("Digite a temperatura da escala Fahrenheit: ");
    scanf("%f",&temperatuaFah);

    temperatuaCelsius = conversor_fah_celsius(temperatuaFah);

    printf("\n%4.2fF - %4.2fC",temperatuaFah,temperatuaCelsius);

    return 0;
} 

float conversor_fah_celsius(float temperatuaFah){
    return (5 * (temperatuaFah-32))/9;
}