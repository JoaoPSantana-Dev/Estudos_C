/*
Leia dois números e exiba o resultado das operações de adição, subtração, multiplicação e
divisão. Trate o caso em que o divisor seja zero. Observe a diferença entre divisão inteira e
divisão com números reais
*/

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAXIMOCARACTERES 100

void tratamento_de_string(char palavra[]);


int main(){
    float numero1,numero2;
    char opcao[MAXIMOCARACTERES];
    bool running = true;

    while(running){
        printf("Digite o primeiro numero: ");
        scanf("%f",&numero1);
        getchar();

        printf("Digite o segundo numero: ");
        scanf("%f",&numero2);
        getchar();

        printf("\nSoma: %.2f + %.2f = %.2f",numero1,numero2,numero1+numero2);
        printf("\nSubtracao: %.2f - %.2f = %.2f",numero1,numero2,numero1-numero2);
        printf("\nProduto: %.2f * %.2f = %.2f",numero1,numero2,numero1*numero2);
        
        if(numero2!=0){
            printf("\nDivisao(numeros reais): %.0f / %.0f = %d",numero1,numero2,(int)(numero1/numero2));
            printf("\nDivisao(numeros reais): %.2f / %.2f = %.2f",numero1,numero2,numero1/numero2);
        } else{
            printf("\nNao existe divisao por zero");
        }

        printf("\nDeseja sair do sistema (s-sim/n-nao): ");
        fgets(opcao,MAXIMOCARACTERES,stdin);

        tratamento_de_string(opcao);

        if(strcmp(opcao,"s")==0 || strcmp(opcao,"S")==0){
            printf("Finalizando Programa!");
            running = false;
        }
    }
}

void tratamento_de_string(char palavra[]){
    int i=0;

    while(palavra[i]!=0){
        if(palavra[i]=='\n'){
            palavra[i]='\0';
        }
        i++;
    }
}