/*
Criar uma funcao que printe cada um dos bits de um numero
*/

#include <stdio.h>
#include <stdint.h>

void ler_bit_a_bit(uint8_t numero);

int main(){
    uint8_t numero = 1;

    ler_bit_a_bit(numero);

    return 0;
}


void ler_bit_a_bit(uint8_t numero){
    uint8_t mascara = 0b10000000;
    int i = 0;

    printf("\nOs bits no numero %d sao: 0b",numero);

    for(i=0;i<8;i++){
        if(numero & mascara){
            printf("1");
        }else{
        printf("0");
        }
      mascara=mascara>>1;
    } 

}