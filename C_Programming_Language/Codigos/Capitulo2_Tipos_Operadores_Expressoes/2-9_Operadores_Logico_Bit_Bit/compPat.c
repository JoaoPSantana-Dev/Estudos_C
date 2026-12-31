/*
Escreva uma função comp-pal que calcule o tamanho de um numero int, ou seja, quantos
bits são necessario para escreve-lo*/

#include <stdio.h>

unsigned int comp_pal(int numero);

int main(){
    int numero = 16;
    unsigned int numeroBits = comp_pal(numero);

    printf("O numero %d tem %u bits",numero,numeroBits);

    return 0;
}


unsigned int comp_pal(int numero){
    unsigned int numeroBits =0;

    if(numero == 0){
        return 1;
    }

    while(numero!=0){
        numero = numero >> 1;
        numeroBits++;
    }

    return numeroBits;
}

