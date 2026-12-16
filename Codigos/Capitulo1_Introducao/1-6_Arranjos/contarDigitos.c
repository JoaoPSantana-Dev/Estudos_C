/*
    Vamos escrever um programa para contar o número de ocorrências de cada dígito, 
espaço em branco, (espaços, caracteres de tabulação e de nova-linha) e todos os outros ca
racteres. Isto é artificial, e' claro, mas nos permite ilustrar vários aspectos de C num único 
programa.
    Há doze categorias de entrada, de forma que é conveniente usar um arranjo para 
contar o número de ocorrências de cada dígito, ao invés de dez variáveis individuais. Aqui 
está uma versão do programa
*/

#include <stdio.h>

int main(){
    int c, i, nBranco, nOutro;
    int nDigito[10];

    nBranco = nOutro = 0;

    for(i = 0;i<10;i++){
        nDigito[i]=0;
    }

    while((c = getchar()) != EOF){
        if(c>= '0' && c<= '9'){
            ++nDigito[c-'0'];
        }
        else if( c == ' ' || c == '\n' || c =='\t'){
            ++nBranco;
        } else{
            ++nOutro;
        }

        printf("digitos = ");
        for( i =0;i<10; i++){
            printf(" %d", nDigito[i]);
        }
        printf("\nespaco branco = %d, outro = %d\n", nBranco, nOutro);
    }

    return 0;
}