#include <stdio.h>

int main(){

    int fahr;

    printf("-- Tabela de Fahrheint para Celcius --\n");

    for(fahr =300 ; fahr>=0;fahr-=20){
        printf("%4dºF -- %6.1fºC\n",fahr, (5.0/9.0)*(fahr-32.0));
    }

    return 0;
}