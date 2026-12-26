/*
Exercicio 002
Faça um programa que peça um número e então mostre a mensagem o número
informado foi [número].
*/

#include <stdio.h>
#define MAXLINHA 100+1

int atoi(char s[]);

int main(){
    char numero[MAXLINHA];

    printf("Digite um numero para ser transfomado em inteiro: ");
    fgets(numero,MAXLINHA,stdin);

    printf("O numero informado foi %d",atoi(numero));  

    return 0;
}

int atoi(char s[]){
    int i,n;

    n=0;

    for(i=0;s[i]>='0' && s[i]<='9';i++){
        n = 10 * n + (s[i]-'0');
    }

    return n;
}