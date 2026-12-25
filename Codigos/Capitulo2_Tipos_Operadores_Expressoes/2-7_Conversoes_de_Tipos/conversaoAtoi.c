#include <stdio.h>

#define MAXIMOLINHA 100


int atoi(char s[]){
    int i, n;

    n =0;
    for(i=0;s[i]>='0' && s[i]<='9';i++)
        n=10*n + (s[i]-'0');
    return n;

   
}

//Uma outra versao da função de transformar em minusculo//

int lower(int c){
    if(c>='A' && c<='Z')
        return c + 'a' - 'A';
    else
        return c;
}

int main(){
    char numero[MAXIMOLINHA];
    printf("Digite um numero:");
    fgets(numero,MAXIMOLINHA,stdin);

    printf("\n %d",atoi(numero));


    return 0;
}