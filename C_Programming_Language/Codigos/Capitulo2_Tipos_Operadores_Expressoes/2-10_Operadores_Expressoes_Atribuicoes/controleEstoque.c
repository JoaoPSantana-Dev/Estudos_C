/*
Leia a quantidade inicial de um produto em estoque. Em seguida, leia quantidades recebidas e
vendidas, atualizando o estoque com operadores de atribuição composta, como += e -=. Exiba o
estoque após cada movimentação e impeça que uma venda deixe o estoque negativo.
*/

#include <stdio.h>

void adicionar_estoque(int *quantidadeEstoque,int quantidadeEntrada);
void remover_estoque(int *quantidadeEstoque,int quantidadeSaida);
void conferir_estoque(int *quantidadeEstoque);


int main(){
    int quantidadeEstoque = 20;
    int quantidadeEntrada = 5;
    int quantidadeSaida = 200;

    conferir_estoque(&quantidadeEstoque);
    adicionar_estoque(&quantidadeEstoque,quantidadeEntrada);
    remover_estoque(&quantidadeEstoque,quantidadeSaida);

    return 0;
}


void adicionar_estoque(int *quantidadeEstoque,int quantidadeEntrada){
    if(quantidadeEntrada<0){
        printf("\nO valor da entrada não pode ser negativo!");
        return;
    }

    *quantidadeEstoque+=quantidadeEntrada;

    conferir_estoque(quantidadeEstoque);
}

void remover_estoque(int *quantidadeEstoque,int quantidadeSaida){
    
    if(quantidadeSaida<0){
        printf("\nPor favor, digite um valor positivo!");
        return;
    }

    if(quantidadeSaida>*quantidadeEstoque){
        printf("\nO valor da retirada não pode ser maior que o valor no estoque!");
        return;
    }
    
    *quantidadeEstoque-=quantidadeSaida;
    conferir_estoque(quantidadeEstoque);
}

void conferir_estoque(int *quantidadeEstoque){
    printf("\nA quantidade no estoque e: %d unidades",*quantidadeEstoque);
}