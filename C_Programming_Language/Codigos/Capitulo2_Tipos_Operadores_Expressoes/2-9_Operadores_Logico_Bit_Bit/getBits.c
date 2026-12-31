//Funcao para obter os bits de um char

#include <stdio.h>
#include <stdint.h>

uint8_t get_bits(uint8_t x, int p, int n);

int main(){
    uint8_t x = 0b01010000;
    
    uint8_t resultado = get_bits(x,6,3);

    printf("Resultado: %d",resultado);


    return 0;
}


uint8_t get_bits(uint8_t x, int p, int n){
    return (x >> (p +1- n) & ~(~0 << n));
}