/*
Leia a idade de uma pessoa e uma resposta indicando se ela possui autorização (por exemplo, 0
para não e 1 para sim). Exiba se o acesso está permitido de acordo com uma regra definida por
você que combine comparação e operadores lógicos. Deixe a regra explícita no programa.
*/

#include <stdio.h>
#include <stdbool.h>

#define SIM true
#define NAO false

bool verificar_acesso(short int idade);

int main(){
    short int idade;
    bool acesso;

    acesso=0;

    printf("Digite a idade da pessoa: ");
    scanf("%hd",&idade);
    
    acesso=verificar_acesso(idade);

    if(acesso){
        printf("\nAcesso permitido!");
    }else{
        printf("\nAcesso negado!");
    }

    return 0;
}

bool verificar_acesso(short int idade){
    if (idade>=18){
        return SIM;
    }
    return NAO;
}