/*
Exercicio 008
Faça um programa que pergunte quanto você ganha por hora e o número de horas
trabalhadas no mês. calcule e mostre o total do seu salário no referido mês.
*/

#include <stdio.h>
#include <stdlib.h>

#define DIASTRABALHADOS 22

float calcular_salario(float salarioHora, float horasDias);

int main(){
    float salarioHora, horasDias,salarioMensal;
    
    printf("Digite sua remuneracao por hora trabalhada: R$ ");
    scanf("%f",&salarioHora);
    
    printf("\nDigite quantas horas voce trabalha por dia: ");
    scanf("%f",&horasDias);

    salarioMensal = calcular_salario(salarioHora, horasDias);

    system("cls");

    printf("Valor hora: R$ %.2f",salarioHora);
    printf("\nHoras trabalhadas: %.2fh",horasDias);
    printf("\nSalario mensal: R$ %.2f",salarioMensal);

    return 0;
}

float calcular_salario(float salarioHora, float horasDias){
    return salarioHora*horasDias*DIASTRABALHADOS;
}