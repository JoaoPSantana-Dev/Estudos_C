/*
Modifique obtembits para numerar os bits da esquerda para a direita.

uint8_t getBits(uint8_t x, int p, int n){
    return (x >> (p +1- n) & ~(~0 << n));
}
*/

#include <stdio.h>
#include <stdint.h>

uint8_t get_bits_variation(uint8_t numero, int posicao, int numeroDeBits);

int main(){
    uint8_t numero=0b10110111;
    int posicao = 1;
    int numeroDeBits = 3;
    uint8_t resultado = get_bits_variation(numero, posicao, numeroDeBits);

    printf("O resulado e: %d",resultado);
    
    return 0;
}


uint8_t get_bits_variation(uint8_t numero, int posicao, int numeroDeBits){
    return (numero >> (8-posicao-numeroDeBits) & ~(~0 << numeroDeBits));
}