/*
Escreva uma função qualquer (s1, s2) que retome a primeira posição na 
cadeia s1 onde qualquer caractere presente na cadeia s2 ocorra, ou—1 se s1 não contiver 
caracteres de s2
*/

#include <stdio.h>

#define MAXLINHA 100

int retornar_index_primeira_ocorrencia(char s1[],char s2[]);
void remover_quebra_de_linha(char s[]);

int main(){
    char s1[MAXLINHA];
    char s2[MAXLINHA];
    int index;

    printf("Digite a primeira frase: ");
    fgets(s1,MAXLINHA,stdin);

    printf("Digite a segunda frase: ");
    fgets(s2,MAXLINHA,stdin);

    remover_quebra_de_linha(s1);
    remover_quebra_de_linha(s2);
    
    index = retornar_index_primeira_ocorrencia(s1,s2);

    if(index != -1){
        printf("A primeira ocorrencia acontece na posicao %d da cadeia s1",index);
    }else{
        printf("Nenhum caractere da segunda cadeia aparece na primeira, index: %d",index);
    }

    return 0;
}


int retornar_index_primeira_ocorrencia(char s1[],char s2[]){
    int i,k;

    for(i = 0;s1[i]!='\0';i++){

        for(k=0;s2[k]!='\0';k++){
            if(s1[i]==s2[k]){
                return i;
            }
        }
    }

    return -1;
}

void remover_quebra_de_linha(char s[]){
    int i;

    while(s[i]!='\0'){
        if(s[i]=='\n'){
            s[i]='\0';
            break;
        }
        i++;
    }
}
