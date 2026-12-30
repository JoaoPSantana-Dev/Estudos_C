//Esse programa serve para testar algumas das ferramentas de manipulação de bits

#include <stdio.h>
#include <stdint.h>


int main(){

    //uint8_t significa que a variavel numero é um unsigned char com 8 bits de tamanho
    uint8_t numeroUint8_t; 
    short int numeroShortInt; 

    //Vamos mostrar o tamanho da variavel numero em bits.
    printf("O tamanho de um uint8_t e %d bits e de um short int e %d bits",sizeof(numeroUint8_t)*8,sizeof(numeroShortInt)*8);


    //Testes com os operadores logicos

    //Variaveis
    uint8_t numero1= 0b00001110; // Numero 14
    uint8_t numero2= 0b10011010; // Numero 154
    int numero3 = 0;
    uint8_t numero4 = 0b00001000; //numero 8
    uint8_t resultado;

    //Operacao AND - &
    resultado = numero1 & numero2;
    printf("\nO resultado da operacao AND e %d",resultado);

    //Operacao OR - |
    resultado = numero1 | numero2;
    printf("\nO resultado da operacao OR e %d",resultado);

    //Operacao XOR - ^
    resultado = numero1 ^ numero2;
    printf("\nO resultado da operacao XOR e %d",resultado);
    
    //Operacao NOT - ~
    resultado = ~numero1;
    printf("\nO resultado de NOT do numero1 que e 0b00001110 e %d",resultado);
    
    //Operacao NOT com um INT de 16 bits.
    resultado = ~numero3;
    printf("\nO resultado de um NOT do numero 0 de um int e %d",resultado);

    //Operacao Shift para a esquerda - <<
    resultado = numero4<<2; // movi os bits do numero 8 2 casas para a esquerda, a saida deve ser 32
    printf("\nO resultado do shift para a esqueda e %d",resultado);

    //Operacao Shift para a direita - >>
    resultado = numero4>>2; // movi os bits do numero 8 2 casas para a direita, a saida deve ser 2
    printf("\nO resultado do shift para a direita e %d",resultado);
    
    


}