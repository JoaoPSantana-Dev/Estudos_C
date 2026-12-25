#include<stdio.h>

#define MAXIMOLINHA 100

int htoi(char s[]){
    int i,n;

    n=0;
    for(i=0;(s[i]>='0' && s[i]<='9') || (s[i]>='a' && s[i]<='f') || (s[i]>='A' && s[i]<='F');i++){
        
        if(s[i]>='0' && s[i]<='9'){
            n = 16 * n + s[i]-'0';
        }

        if(s[i]>='a' && s[i]<='f'){
            n = 16* n + (10+s[i]-'a');
        }

        if(s[i]>='A' && s[i]<='F'){
            n = 16* n + (10+s[i]-'A');
        }
    }

    return n;
}

int main(){
    char entrada[MAXIMOLINHA];

    printf("Digite um numero hexadecimal para a conversao para inteiro: ");
    fgets(entrada,MAXIMOLINHA,stdin);

    printf("%d",htoi(entrada));

    return 0;
}