/* Leia a entrada de tres numeros e depois troque as posicoes deles, o primeiro numero assume
o valor do segundo, o segundo do terceiro e o terceiro do primeiro*/


#include <stdio.h>

void trocar_tres_valores(float *valor1,float *valor2, float *valor3);

int main(){
    float primeiroValor, segundoValor,terceiroValor;

    printf("Digite o primeiro valor: ");
    scanf("%f",&primeiroValor);
    getchar();

    
    printf("Digite o segundo valor: ");
    scanf("%f",&segundoValor);
    getchar();

    
    printf("Digite o terceiro valor: ");
    scanf("%f",&terceiroValor);
    getchar();


    printf("\n-- Antes da Troca --");

    printf("\nPrimeiro Valor: %.2f",primeiroValor);
    printf("\nSegundo Valor: %.2f",segundoValor);
    printf("\nTerceiro Valor: %.2f",terceiroValor);

    trocar_tres_valores(&primeiroValor,&segundoValor,&terceiroValor);

    printf("\n-- Depois da Troca --");
    
    printf("\nPrimeiro Valor: %.2f",primeiroValor);
    printf("\nSegundo Valor: %.2f",segundoValor);
    printf("\nTerceiro Valor: %.2f",terceiroValor);

    return 0;
}

void trocar_tres_valores(float *valor1, float *valor2, float *valor3){
    float variavelAuxiliar;

    variavelAuxiliar = *valor1;
    *valor1 = *valor2;
    *valor2 = *valor3;
    *valor3 = variavelAuxiliar;
}