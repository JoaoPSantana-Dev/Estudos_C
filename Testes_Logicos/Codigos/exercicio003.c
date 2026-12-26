/*
Exercicio 003
Faça um programa que peça dois números e imprima a soma.
*/

#include <stdio.h>

int main(){
    float numero1,numero2,soma;

    printf("Digite o primeiro numero: ");
    scanf("%f",&numero1);

    printf("Digite o segundo numero: ");
    scanf("%f",&numero2);

    soma = numero1 + numero2;

    printf("\n%.2f + %.2f = %.2f",numero1,numero2,soma);

    return 0;
}