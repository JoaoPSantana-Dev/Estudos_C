/*
Leia um número inteiro e uma posição de bit. Crie um programa que verifique se o bit dessa
posição está ligado. Depois, apresente operações para ligar, desligar e inverter esse bit utilizando
máscaras e operadores bit a bit.
*/

#include <stdio.h>
#include <stdint.h>

bool verificar_status_bit(uint8_t numero, int indexBit);
void ligar_bit(uint8_t *numero, int indexBit);
void desligar_bit(uint8_t *numero, int indexBit);
void inverter_bit(uint8_t *numero, int indexBit);

int main(){
    uint8_t numero=0b1010;
    int index = 1;

    verificar_status_bit(numero, index);
    ligar_bit(&numero,2);
    desligar_bit(&numero,2);
    inverter_bit(&numero,4);

    return 0;
}

bool verificar_status_bit(uint8_t numero, int indexBit){
    uint8_t mascara = (1<<indexBit);

    if(numero & (mascara)){
        printf("O bit %d esta ligado",indexBit);
        return true;
    }

    printf("O bit %d esta desligado",indexBit);
    return false;
}

void ligar_bit(uint8_t *numero, int indexBit){
    uint8_t mascara = (1<<indexBit);

    *numero|=mascara;

    printf("\nCom o bit ligado o numero e agora: %d",*numero);
}

void desligar_bit(uint8_t *numero, int indexBit){
    uint8_t mascara = ~(1<<indexBit);

    *numero&=mascara;

    printf("\nCom o bit desligado o numero e agora: %d",*numero);
}

void inverter_bit(uint8_t *numero, int indexBit){
    uint8_t mascara = (1<<indexBit);

    *numero ^= mascara;
    
    printf("\nCom o bit invertido o numero e agora: %d",*numero);
}



