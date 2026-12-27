/*
Exercicio 011
Faça um Programa que peça 2 números inteiros e um número real. Calcule e mostre: o produto do dobro do primeiro com metade do segundo. a soma do triplo do primeiro com o terceiro. o terceiro elevado ao cubo.
*/

#include <stdio.h>


int main(){
    short int numero1,numero2;
    float numero3;

    printf("Digite o primeiro numero: ");
    scanf("%hd",&numero1);

    printf("Digite o segundo numero: ");
    scanf("%hd",&numero2);

    printf("Digite o terceiro numero: ");
    scanf("%f",&numero3);

    printf("\n%hd * %hd = %hd",numero1*2,numero2/2,numero1*numero2);
    printf("\n%hd + %.2f = %.2f",3*numero1,numero3,numero1*3+numero3);
    printf("\n%.2f^3 = %.2f",numero3,numero3*numero3*numero3);

    return 0;
}