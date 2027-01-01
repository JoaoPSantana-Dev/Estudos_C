/*
Funcao para contar bits ligados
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
    int numeroBits;

    for(numeroBits=0;numero!=0;numero>>=1){
        if (numero & 01){
            numeroBits++;
        }
    }
    return numeroBits;


}