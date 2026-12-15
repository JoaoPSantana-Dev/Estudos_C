#include <stdio.h>

/* printar a tabela Fahrenheit e Celsius 
    de 20 em 20 do 0 até 300*/

int main(){
    int inicio, fim;
    float fahr, celsius;

    fahr = 0;
    inicio = 0;
    fim = 300;
    
    //Cabeçalho da Tabela//
    printf("--Tabela Fahrenreit para Celsius--\n");

    while(inicio<=fim){
        celsius = (5.0/9.0)*(fahr - 32.0);

        printf("%4.2fºF -- %6.1fºC \n",fahr, celsius);
        inicio +=20;
        fahr = inicio;
    }
    return 0;
}