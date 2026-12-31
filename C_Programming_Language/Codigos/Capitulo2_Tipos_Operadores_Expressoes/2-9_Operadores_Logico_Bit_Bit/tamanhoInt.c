/*
Faça uma funcao capaz de descobrir quantos bits o int de uma maquina possui, por 
exemplo existem maquinas que o int tem 32 bits e outras 16 bits.
*/


#include <stdio.h>
#include <limits.h>

unsigned int tamanho_int(void);


int main(){
    unsigned int tamanhoInt = tamanho_int();

    printf("O tamanho de um Int nessa maquina e: %u bits",tamanhoInt);

    return 0;
}

unsigned int tamanho_int(void){
    return sizeof(int) * CHAR_BIT;
}