#include <stdio.h>

//Cabecario
char minusculaParaMaiuscula(char caracterMinusculo);

int main(){
    char c;

    c = getchar();
    while(c != EOF){

        if(c>96 && c <123){
            c = minusculaParaMaiuscula(c);
        }
        
        putchar(c);
        c=getchar();
    }
    
    return 0;
}

char minusculaParaMaiuscula(char caracterMinusculo){
    char caracterMaiusculo;

    caracterMaiusculo = caracterMinusculo - 32;
    return caracterMaiusculo;
}