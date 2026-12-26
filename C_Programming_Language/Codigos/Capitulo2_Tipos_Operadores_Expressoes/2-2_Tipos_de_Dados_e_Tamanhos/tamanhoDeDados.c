/*
Escreva um programa que utilize sizeof para exibir o tamanho, em bytes, dos tipos char, short int,
int, long int, float e double. Compare os resultados obtidos no seu ambiente. Não presuma que
todos os computadores apresentarão os mesmos tamanhos.
*/

#include <stdio.h>

int main(){
    char caracter;
    signed char caracterComSinal;
    unsigned char caracterSemSinal;
    int numeroInteiroNormal;
    short int numeroInteiroShort;
    long int numeroInteiroLongo;
    float numeroFlutuante;
    double numeroDouble;


    printf("\nO tamanho de um char: %d",sizeof(caracter)*8);
    printf("\nO tamanho de um signed char: %d",sizeof(caracterComSinal)*8);
    printf("\nO tamanho de um unsigned char: %d",sizeof(caracterSemSinal)*8);
    printf("\nO tamanho de um int normal: %d",sizeof(numeroInteiroNormal)*8);
    printf("\nO tamanho de um short int: %d",sizeof(numeroInteiroShort)*8);
    printf("\nO tamanho de um long int: %d",sizeof(numeroInteiroLongo)*8);
    printf("\nO tamanho de um float: %d",sizeof(numeroFlutuante)*8);
    printf("\nO tamanho de um double: %d",sizeof(numeroDouble)*8);


 return 0;
}

