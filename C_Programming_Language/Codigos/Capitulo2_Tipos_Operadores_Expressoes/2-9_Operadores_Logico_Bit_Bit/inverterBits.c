/*
Escreva uma função inverte (x, p, n) que inverta (isto é, mude 1 em Oe 
vice-versa) n bits de x começando no p-ésimo bit, deixando os demais inalterados
Obs.: O index dos bits começa no 0 da direita para esquerda, ou seja o bit mais 
a direita tem o index 0 e o mais a esquerda tem o index 7;
*/

#include <stdio.h>
#include <stdint.h>

void inverter_bits(uint8_t *numero, int posicao, int numeroBits);

int main(){
    uint8_t numero = 0b01010010;
    
    printf("\nO numero original era: %d",numero);

    inverter_bits(&numero,5,2);
    
    printf("\nO novo numero e: %d",numero);

    return 0;
}


void inverter_bits(uint8_t *numero, int posicao, int numeroBits){
    uint8_t mascara;

    //Criando uma mascara para os bits escolhidos
    mascara = (uint8_t)(~(~0 << numeroBits));

    //Colocando os bits 11...1 nos locais certos
    mascara = mascara << (posicao-numeroBits+1);

    //Fazendo XOR para inverter os bits
    *numero ^= mascara; 
}