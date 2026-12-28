//Funcao para obter os bits de um char

#include <stdio.h>

unsigned getBits(unsigned x, int p, int n);

int main(){
    unsigned int x = 256;
    unsigned resultado = getBits(x);

    printf("Resultado: %u",resultado);
    return 0;
}


unsigned getBits(unsigned x, int p, int n){
    return (x >> (p + 1 - n) & ~(~0 << n));
}