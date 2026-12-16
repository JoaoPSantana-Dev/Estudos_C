#include <stdio.h>


/*Versão 1 do programa para copiar textos no terminal
int main(){
    int c;

    c = getchar();
    while(c != EOF){
        putchar(c);
        c=getchar();
    }
    
    return 0;
}
*/

int main(){
    int c;

    while((c = getchar()) != EOF){
        putchar(c);
    }
}