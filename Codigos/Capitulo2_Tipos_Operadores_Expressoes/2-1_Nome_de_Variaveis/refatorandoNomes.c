/*
Considere um programa que utiliza as variáveis a, b, c, x e y 
para representar informações de um funcionário.

Reescreva o programa utilizando nomes que indiquem claramente o significado de cada variável. 
O programa deverá calcular e exibir o salário anual de um funcionário a partir do salário mensal.
*/

#include <stdio.h>

//cabecario
#define TAMANHO 100

void remover_quebra_linha(char palavra[]);

int main(){
    /*Programa antigo
    char a[TAMANHO];
    char b[TAMANHO];
    char c[TAMANHO];
    signed short int x;
    float y;

    printf("Digite o nome do funcionario: ");
    fgets(a,TAMANHO,stdin);
    fflush(stdin);

    
    printf("Digite o cargo do funcionario: ");
    fgets(b,TAMANHO,stdin);
    fflush(stdin);

    
    printf("Digite o sexo do funcionario: ");
    fgets(c,TAMANHO,stdin);
    fflush(stdin);

    printf("Digite a idade do funcionario: ");
    scanf("%hd", &x);
    fflush(stdin);

    printf("Digite o salário do funcionario: ");
    scanf("%f", &y);
    fflush(stdin);

    printf("\nNome: %s",a);
    printf("\nCargo: %s",b);
    printf("\nSexo: %s",c);
    printf("\nIdade: %hd",x);
    printf("\nSalario Anual: R$%.2f",12*y);
    */

    /*Programa Alterado*/
    char nomeFuncionario[TAMANHO];
    char cargoFuncionario[TAMANHO];
    char sexoFuncionario[TAMANHO];
    signed short int idadeFuncionario;
    float salarioFuncionario;

    printf("Digite o nome do funcionario: ");
    fgets(nomeFuncionario,TAMANHO,stdin);
    fflush(stdin);

    
    printf("Digite o cargo do funcionario: ");
    fgets(cargoFuncionario,TAMANHO,stdin);
    fflush(stdin);

    
    printf("Digite o sexo do funcionario: ");
    fgets(sexoFuncionario,TAMANHO,stdin);
    fflush(stdin);

    printf("Digite a idade do funcionario: ");
    scanf("%hd", &idadeFuncionario);
    fflush(stdin);

    printf("Digite o salario do funcionario: ");
    scanf("%f", &salarioFuncionario);
    fflush(stdin);

    //tratamento das palavras
    remover_quebra_linha(nomeFuncionario);
    remover_quebra_linha(cargoFuncionario);
    remover_quebra_linha(sexoFuncionario);

    printf("\nNome: %s",nomeFuncionario);
    printf("\nCargo: %s",cargoFuncionario);
    printf("\nSexo: %s",sexoFuncionario);
    printf("\nIdade: %hd",idadeFuncionario);
    printf("\nSalario Anual: R$%.2f",12*salarioFuncionario);

    

    return 0;
}

void remover_quebra_linha(char palavra[]){
    int i =0;

    while(palavra[i]!='\0'){
        
        if(palavra[i]=='\n'){
            palavra[i]='\0';
            break;
        }
        
        i++;
    }
}