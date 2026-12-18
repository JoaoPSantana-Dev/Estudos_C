#include <stdio.h>

#define MAXLINHA 100 /*Tamanho máximo da linha*/

//Cabecario//
int leLinha(char s[], int limite);
void copia(char s1[], char s2[]);

int main(){
    int tamanho;
    int maximo;
    char linha[MAXLINHA];
    char guarda[MAXLINHA];

    maximo=0;

    while((tamanho=leLinha(linha,MAXLINHA))>0){
        if(tamanho>maximo){
            maximo = tamanho;
            copia(linha, guarda);
        }
    }

    if(maximo>0){
            printf("%s -- Tamanho = %d",guarda,maximo);
    }

    return 0;
}

int leLinha(char s[], int limite){
    
    int c,i;

    for(i=0;i<limite-1 && (c=getchar()) != EOF && c!='\n';i++){
        s[i]=c;
    }
    
    if(c=='\n'){
        s[i]=c;
        ++i;
    }

    s[i]='\0';
    return i;
}


void copia(char s1[], char s2[]){
    int i;

    i=0;

    while((s2[i] = s1[i]) != '\0'){
        ++i;
    }
}