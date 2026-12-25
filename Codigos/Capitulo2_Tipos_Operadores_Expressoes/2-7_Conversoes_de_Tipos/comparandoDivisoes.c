/*
Leia dois números inteiros e mostre o resultado da divisão inteira. Em seguida, converta um dos
operandos para float ou double e mostre a divisão real. Compare os resultados e explique a
diferença.
*/


#include <stdio.h>

int main(){
    int valor1, valor2;

    printf("Digite o primeiro valor: ");
    scanf("%d",&valor1);

    
    printf("Digite o segundo valor: ");
    scanf("%d",&valor2);

    if(valor2!=0){
        printf("\n%d/%d = %d",valor1,valor2,valor1/valor2);
        printf("\n%.0f/%d = %.2f",(float)valor1,valor2,((float)valor1)/valor2);
    }else{
        printf("\nNao existe divisao por 0");
    }


    printf("\nA diferenca entre as divisoes se da pelo tipo das variaveis");
    printf("\nno primeiro caso ambas sao int, logo e uma divisao classica la do");
    printf("\nensino fundamental, no outro uma e float e por isso o resultado da divisao");
    printf("\nse torna um numero real");

    return 0; 
}

