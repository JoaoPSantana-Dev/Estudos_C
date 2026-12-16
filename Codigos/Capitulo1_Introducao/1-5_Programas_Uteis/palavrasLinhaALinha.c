/*Escreva um programa que imprima palavras da sua entrada, uma por linha.*/

#include <stdio.h>


int main(){
    int c, ultimoCaractere;
    ultimoCaractere = 0;

    c = getchar();

    while (c != EOF){
        if(c == ' ' || c == '\t'){
            if(!ultimoCaractere){
                putchar('\n');
            }
            ultimoCaractere = 1;
        }
        else{ 
            putchar(c);
            ultimoCaractere = 0;
        }

        c = getchar();
    }

    return 0;
}