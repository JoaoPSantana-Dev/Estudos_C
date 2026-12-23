/*
Criar uma função para verificar se um ano é bissexto utilizando
o operador de módulo %
*/

#include <stdio.h>

bool verificador_ano_bissexto(int ano);

int main(){
    int ano;

    for(ano = 1980; ano <=2026;ano++){
        if(verificador_ano_bissexto(ano)){
            printf("\nO ano %d é bissexto",ano);
            continue;
        }
        printf("\nO ano %d não é bissexto",ano);
    }

    return 0;
}

bool verificador_ano_bissexto(int ano){
    
    if(ano%4==0 && ano%100!=0 || ano%400==0){
        return true;
    }
    return false;
}
