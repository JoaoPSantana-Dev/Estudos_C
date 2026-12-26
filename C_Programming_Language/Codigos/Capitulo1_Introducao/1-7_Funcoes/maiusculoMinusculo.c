#include <stdio.h>

//Cabecario
char maiusculoParaMinusculo(char caractereMaiusculo);

int main(){
    char c;

    c = getchar();
    while(c != EOF){

        if(c>64 && c <91){
            c = maiusculoParaMinusculo(c);
        }
        
        putchar(c);
        c=getchar();
    }
    
    return 0;
}

char  maiusculoParaMinusculo(char caracterMaiusculo){
    char caracterMinusculo;

    caracterMinusculo = caracterMaiusculo + 32;
    return caracterMinusculo;
}