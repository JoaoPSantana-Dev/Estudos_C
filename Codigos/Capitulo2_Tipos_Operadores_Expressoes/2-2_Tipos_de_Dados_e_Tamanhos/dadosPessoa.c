/*
Declare variáveis para armazenar idade, altura, peso, inicial do nome e quantidade de
dependentes. Escolha um tipo apropriado para cada dado, atribua valores e exiba-os. Explique por
que escolheu cada tipo.
*/

#include <stdio.h>

#define MAXIMO 100 //Tamanho das strings do sistema

void tratamento_string(char palavra[]);

int main(){
    char nome[MAXIMO];
    char sexo[MAXIMO];
    unsigned short int idade;
    unsigned short int altura; //altura será em cm
    float peso;

    printf("Digite o nome: ");
    fgets(nome,MAXIMO,stdin);
    fflush(stdin);

    printf("Digite o sexo: ");
    fgets(sexo,MAXIMO,stdin);
    fflush(stdin);

    printf("Digite a idade: ");
    scanf("%hd", &idade);
    fflush(stdin);

    printf("Digite a altura(cm): ");
    scanf("%hd", &altura);
    fflush(stdin);

    printf("Digite o peso: ");
    scanf("%f", &peso);
    fflush(stdin);

    tratamento_string(nome);
    tratamento_string(sexo);

    printf("\nO nome da pessoa e: %s",nome);
    printf("\nSeu sexo e: %s",sexo);
    printf("\nSua idade e: %d",idade);
    printf("\nSua altura e: %hd",altura);
    printf("\nSeu peso e: %.2f KG",peso);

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
