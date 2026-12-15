#include <stdio.h>
#define INICIO 0 //Limite Inferir //
#define FIM 300 //Limite Superior //
#define INCREMENTO 20 //Incremento // 

int main(){
    int fahr;

    printf("--Tabela Fahrheint para Celsius --\n");

    for(fahr = INICIO; fahr <= FIM; fahr += INCREMENTO){
        printf("%4dºF -- %6.2fºC\n",fahr, (5.0/9.0)*(fahr-32.0));

    }

    return 0;
}