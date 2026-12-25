/*
Leia três notas e calcule a média. Faça pelo menos uma versão em que os valores sejam inteiros e
utilize conversão explícita (cast) para evitar que a divisão seja realizada como divisão inteira.
Exiba a média com casas decimais.
*/

#include <stdio.h>

int main(){
    int nota1,nota2,nota3;
    float media;

    printf("Digite a primeira nota: ");
    scanf("%d",&nota1);

    printf("Digite a segunda nota: ");
    scanf("%d",&nota2);

    printf("Digite a terceira nota: ");
    scanf("%d",&nota3);

    media = (float)(nota1+nota2+nota3)/3;

    printf("\nMedia: %.2f\n",media);

    

    return 0;
}