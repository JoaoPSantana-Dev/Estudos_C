#include <stdio.h>
#include <string.h>

#define MAXLINHA 100 /*Tamanho máximo da linha*/

//Cabecario
int leLinha(char s[], int limite);
void copiaInvertido(char s1[], char s2[]);

int main(){
     int tamanho;
    int maximo;
    char linha[MAXLINHA];
    char guarda[MAXLINHA];

    maximo=0;

    while((tamanho=leLinha(linha,MAXLINHA))>0){
        if(tamanho>maximo){
            maximo = tamanho;
            copiaInvertido(linha, guarda);
        }
    }

    if(maximo>0){
        printf("%s",guarda);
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


void copiaInvertido(char s1[], char s2[]){
    int tamanho = strlen(s1);
    int i;

    i=0;

    for(i=0; i<tamanho;i++){
        s2[i]=s1[tamanho-1-i];
    }

    s2[i] ='\0';
}