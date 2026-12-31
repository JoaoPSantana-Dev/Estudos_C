/*
Leia um número inteiro e uma posição de bit. Crie um programa que verifique se o bit dessa
posição está ligado. Depois, apresente operações para ligar, desligar e inverter esse bit utilizando
máscaras e operadores bit a bit.
*/

#include <stdio.h>
#include <stdint.h>

void verificar_status(int numero, int posicao);
void ligar_bit