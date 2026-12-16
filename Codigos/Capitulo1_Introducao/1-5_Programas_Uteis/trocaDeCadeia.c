/*Escreva um programa que copie sua entrada na saída, trocando cada ca
deia de dois ou mais espaços por um único espaço.*/

#include <stdio.h>

int main(){
    int c;
    int espacoAnterior=0;

    c = getchar();

    while(c != EOF){
        if(c == ' '){
            if(!espacoAnterior){
                putchar(c);
            }
            espacoAnterior = 1;
        }
        else{
            putchar(c);
            espacoAnterior = 0;
        }

        c=getchar();

    }

    return 0;
}