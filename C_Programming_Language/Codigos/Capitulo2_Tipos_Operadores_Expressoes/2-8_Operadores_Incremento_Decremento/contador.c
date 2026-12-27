/*
Crie um contador iniciado em zero. Leia um limite e incremente o contador até alcançá-lo,
exibindo cada valor. Depois, faça uma contagem regressiva utilizando o operador de decremento.
*/

#include <stdio.h>

int main(){
    short int i,limite;
    i=0;

    printf("Digite o limite da contagem: ");
    scanf("%hd",&limite);

    printf("\nContagem Progressiva");
    while(i<=limite){
        printf("\n%hd",i++);
    }

    i=limite;

    printf("\n\nContagem Regressiva");
    while(i>=0){
        printf("\n%hd",i--);
    }
}