/*
Exercicio 015
Faça um Programa que pergunte quanto você ganha por hora e o número de horas trabalhadas no mês.

Calcule e mostre o total do seu salário no referido mês, sabendo-se que são descontados 
11% para o Imposto de Renda, 
8% para o INSS e 
5% para o sindicato.

Faça um programa que nos dê: 
salário bruto 
quanto pagou ao INSS
quanto pagou ao sindicato
o salário líquido. 

calcule os descontos e o salário líquido, conforme a tabela abaixo:

+ Salário Bruto : R$
- IR (11%) : R$
- INSS (8%) : R$
- Sindicato ( 5%) : R$
= Salário Liquido : R$
Obs.: Salário Bruto - Descontos = Salário Líquido.
*/

#include <stdio.h>

#define DESCONTOIR 0.11
#define DESCONTOINSS 0.08
#define DESCONTOSINDICATO 0.05

int main(){
    float valorHora, horasMensais, salarioBruto, impostoRenda, inss, sindicato, salarioLiquido;

    printf("Digite o valor de sua hora: R$");
    scanf("%f",&valorHora);

    printf("Digite quantas horas voce trabalha no mes: ");
    scanf("%f",&horasMensais);

    salarioBruto = valorHora * horasMensais;
    impostoRenda = salarioBruto*DESCONTOIR;
    inss = salarioBruto*DESCONTOINSS;
    sindicato = salarioBruto*DESCONTOSINDICATO;
    salarioLiquido = salarioBruto - impostoRenda - inss - sindicato;

    printf("\n+Salario Bruto   : R$%.2f",salarioBruto);
    printf("\n-IR(%%11)         : R$%.2f",impostoRenda);
    printf("\n-INSS(%%8)        : R$%.2f",inss);
    printf("\n-Sindicato(%%5)   : R$%.2f",sindicato);
    printf("\n=Salario Liquido : R$%.2f",salarioLiquido);

    return 0;
}