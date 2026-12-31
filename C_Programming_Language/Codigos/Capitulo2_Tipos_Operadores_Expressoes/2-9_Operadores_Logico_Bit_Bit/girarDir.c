/*
Escreva uma função gira-dir (n, b) que gire o inteiro n à direita de b bits.
Obs: levando em consideracao um int com 8 espacos
*/

#include <stdio.h>
#include <stdint.h>

void girar_direita(uint8_t *numero, int numeroBits);

int main(){
    uint8_t numero = 0b00001010;

    printf("\nO valor original era: %d",numero); 

    girar_direita(&numero, 2);

    printf("\nO novo valor e: %d",numero); 

    return 0;
}

void girar_direita(uint8_t *numero, int numeroBits){
    int copiaNumero = *numero;
    int bitsEscolhidos;

    //Seprar os bits que queremos
    bitsEscolhidos = copiaNumero & ~(~0 << numeroBits);
    bitsEscolhidos = bitsEscolhidos << (8 - numeroBits);

    //Separar espaco na copia 
    copiaNumero = copiaNumero>>(numeroBits);

    //Fazer o OR das duas partes para colococar os bits na direita
    *numero = copiaNumero | bitsEscolhidos;
}


