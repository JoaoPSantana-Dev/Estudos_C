/* Escreva um programa que conte espaços, caracteres de tabulação e de no
va-linha */

#include <stdio.h>

int main(){
    int c, nLinhas, nEspacos, nTab;

    nLinhas = 0;
    nEspacos = 0;
    nTab = 0;

     while((c=getchar())!=EOF){
        if(c==' '){
            nEspacos++;
        }

        if(c == '\t'){
            nTab++;
        }

        if(c == '\n'){
            nLinhas++;
        }
        }

    
    printf("Numero de espacos: %d \n",nEspacos);
    printf("Numero de tabs: %d \n",nTab);
    printf("Numero de linhas: %d \n",nLinhas);
    
    

    return 0;
}