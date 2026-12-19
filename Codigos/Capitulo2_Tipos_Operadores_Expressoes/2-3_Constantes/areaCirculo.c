/*
Leia o raio de um círculo e calcule seu diâmetro, sua circunferência e sua área. Declare PI como
uma constante simbólica usando #define ou const. Exiba os resultados com casas decimais.
*/

#include <stdio.h>

#define PI 3.141592

float area_circulo(float raio);

int main(){
    float raio,area;

    printf("Digite o raio do circulo: ");
    scanf("%f",&raio);
    fflush(stdin);

    area = area_circulo(raio);

    printf("Area do circulo de raio %.2f = %.4f UA",raio,area);

    return 0;
}

float area_circulo(float raio){
    return (PI*raio*raio);
}