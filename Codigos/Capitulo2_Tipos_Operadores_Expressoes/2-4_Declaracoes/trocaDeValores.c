/*
Declare duas variáveis inteiras, leia um valor para cada uma e troque seus conteúdos utilizando
uma terceira variável auxiliar. Ao final, exiba os valores antes e depois da troca.
*/

#include <stdio.h>

void trocar_valores(int *valor1, int *valor2);

int main(){
    int primeiroValor;
    int segundoValor;

    printf("Digite o primeiro valor: ");
    scanf("%d",&primeiroValor);
    getchar();

    printf("Digite o segundo valor: ");
    scanf("%d",&segundoValor);
    getchar();

    printf("\n-- Antes da troca -- ");
    printf("\nPrimeiro Valor: %d",primeiroValor);
    printf("\nSegundo Valor: %d",segundoValor);

    trocar_valores(&primeiroValor,&segundoValor);

    printf("\n\n -- Depois da troca --");
    printf("\nPrimeiro Valor: %d",primeiroValor);
    printf("\nSegundo Valor: %d",segundoValor);

    return 0;
}

void trocar_valores(int *valor1, int *valor2){
    int variavelAuxiliar;

    variavelAuxiliar = *valor1;
    *valor1 = *valor2;
    *valor2 = variavelAuxiliar;
}