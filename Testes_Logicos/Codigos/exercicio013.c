/*
Exercicio 013
Tendo como dado de entrada a altura (h) de uma pessoa, construa um algoritmo que calcule seu peso ideal, utilizando as seguintes fórmulas: Para homens: (72.7h) - 58 Para mulheres: (62.1h) - 44.7
*/

#include <stdio.h>

float calcular_peso_ideal_homens(float altura);
float calcular_peso_ideal_mulheres(float altura);

int main(){
    float altura, pesoIdealMasculino, pesoIdealFeminino;

    printf("Digite a sua altura: ");
    scanf("%f",&altura);

    pesoIdealMasculino = calcular_peso_ideal_homens(altura);
    pesoIdealFeminino = calcular_peso_ideal_mulheres(altura);

    printf("\nA altura ideal para um homem com %.2fm e: %.2fKg",altura,pesoIdealMasculino);
    printf("\nA altura ideal para uma mulher com %.2fm e: %.2fKg",altura,pesoIdealFeminino);

    return 0;
}


float calcular_peso_ideal_homens(float altura){
    return (72.7*altura) - 58;
}

float calcular_peso_ideal_mulheres(float altura){
    return (62.1*altura) - 44.7;
}