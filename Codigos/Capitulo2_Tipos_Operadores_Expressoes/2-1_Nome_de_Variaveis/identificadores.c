/*
Crie um programa que declare variáveis para armazenar:
- Nome de um produto;
- Quantidade em estoque;
- Preço unitário;
- Código do produto.
Escolha nomes significativos para cada variável e exiba seus valores.
*/
#include <stdio.h>

#define MAXLINHA 100
#define TAMANHOCODIGODEPRODUTO 6

void tratamento_string(char palavra[]);

int main(){
    char nomeProduto[MAXLINHA];
    short int quantidadeEstoque;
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
            break;
        }

        i++;
    }
}
