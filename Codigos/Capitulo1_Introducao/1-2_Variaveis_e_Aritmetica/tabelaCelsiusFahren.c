#include <stdio.h>

int main(){
    int inicio,fim, incremento;
    float fahr, celsius;


    inicio=0;
    fim = 300;
    incremento =20;
    celsius = inicio;

    printf("--Tabela Celsius para Fahrenheit--\n");
    
    while(inicio<=fim){
        fahr = (9.0 * celsius/5.0)+32.0;

        printf("%4.0fºC -- %6.1fºF \n",celsius, fahr);
        inicio+=incremento;
        celsius=inicio;
    }
    return 0;
}