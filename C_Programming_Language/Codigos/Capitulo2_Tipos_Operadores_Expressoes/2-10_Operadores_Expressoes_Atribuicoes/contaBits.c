/*
Funcao para contar bits ligados

Num sistema numérico usando complemento de 2, x &=(x — 1) apaga o 
bit 1 que está mais à direita em x. (Por quê?) Use essa observação para escrever uma ver
são mais rápida de contabits.
*/

#include <stdio.h>
#include <stdint.h>

int contaBitsLigados(uint8_t numero);

int main(){
    uint8_t numero = 2;

    printf("O numero de bits do numero %d e: %d",numero, contaBitsLigados(numero));

    return 0;
}


int contaBitsLigados(uint8_t numero){
    /* Versao Original

    int numeroBits;

    for(numeroBits=0;numero!=0;numero>>=1){
        if (numero & 01){
            numeroBits++;
        }
    }   
    return numeroBits;
    */

    //Versao mais rapida
    int numeroBits=0; 

    while(numero!=0){
        numero &=(numero-1);
        numeroBits++;
    }

    return numeroBits;

}