/* Transformar a conversão da temperatura
 de Celsius para Fahrenheit feita em capitulos anteriores.*/

 #include <stdio.h>

float conversaoCelFah(float Celsius);

int main(){
    float i;

    for(i=0;i<=300;i+=20){
        printf("%4.2fºC  %6.2fºF\n",i,conversaoCelFah(i));
    }

    return 0;
}

float conversaoCelFah(float Celsius){
    float fah;

    fah = (9.0 * Celsius/5.0) + 32.0;

    return fah;
}