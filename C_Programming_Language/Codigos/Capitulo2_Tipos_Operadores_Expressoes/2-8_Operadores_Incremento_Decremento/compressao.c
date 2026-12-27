/*
Escreva uma versão alternativa de comprime (s1, s2) que remova cada ca
ractere de s1 que se case a algum caractere presente na cadeia s2.
*/

#include <stdio.h>

#define MAXLINHA 100

void comprime(char s1[], char s2[]);

int main(){
    char s1[MAXLINHA];
    char s2[MAXLINHA];

    printf("Digite a frase original: ");
    fgets(s1,MAXLINHA,stdin);

    printf("Digite os caracteres que voce deseja remover: ");
    fgets(s2,MAXLINHA,stdin);

    printf("\nA frase original era: %s",s1);
    printf("Os caracteres que foram removidos: %s",s2);
    
    comprime(s1,s2);

    printf("A nova frase agora e: %s",s1);

    return 0;
}

void comprime(char s1[], char s2[]){
    int i,j,k;
    bool contemCaractere = false;

    for(i=j=0;s1[i] !='\0';i++){
        contemCaractere = false;

        for(k=0;s2[k] !='\0';k++){
            char caractere = s2[k];

            if(s1[i] == caractere){
                contemCaractere = true;
                break;
            }
        }

        if(!contemCaractere){
            s1[j++] = s1[i];
        }
    }

    s1[j]='\0';

}
