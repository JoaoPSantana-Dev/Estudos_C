/*
Amplie o cadastro de produto do exercício 1. Organize as declarações das variáveis no início do
bloco, escolha tipos compatíveis com os dados e inicialize aquelas que precisarem começar com
um valor conhecido. Exiba os valores para conferir as declarações.
*/

#include <stdio.h>

#define MAXLINHA 100
#define TAMANHOCODIGODEPRODUTO 6

void tratamento_string(char palavra[]);

int main(){
    char nomeMercado[MAXLINHA]="Porto Seguro";
    char nomeProduto[MAXLINHA];
    signed short int quantidadeEstoque;
    float precoUnitario;
    char codigoProduto[TAMANHOCODIGODEPRODUTO+1];

    printf("\nDigite o nome do produto: ");
    fgets(nomeProduto, MAXLINHA, stdin);
    
    printf("\nDigite a quantidade no estoque: ");
    scanf("%hd",&quantidadeEstoque);
    getchar();
    
    printf("\nDigite o preco do produto: ");
    scanf("%f",&precoUnitario);
    getchar();

    printf("\nDigite o codigo do produto: ");
    fgets(codigoProduto,TAMANHOCODIGODEPRODUTO, stdin);
    

    //Tratamento das strings
   tratamento_string(nomeProduto);
   tratamento_string(codigoProduto);
   tratamento_string(nomeMercado);
    
   
    printf("\nNome do Mercado: %s",nomeMercado);
    printf("\nNome do Produto: %s",nomeProduto);
    printf("\nQuantidade no Estoque: %d",quantidadeEstoque);
    printf("\nPreco Unitario: R$%.2f",precoUnitario);
    printf("\nCodigo do produto: %s",codigoProduto);




    return 0;
}




void tratamento_string(char palavra[]){
    int i =0;

    while(palavra[i]!='\0'){
        if(palavra[i]=='\n'){
            palavra[i]='\0';
        }

        i++;
    }
}