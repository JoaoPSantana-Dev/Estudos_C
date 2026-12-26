#include <stdio.h>
#include <time.h>

int main(){
    struct timespec inicio, fim;
    clock_gettime(CLOCK_MONOTONIC, &inicio);


    printf("Hello World!\n");

    
    clock_gettime(CLOCK_MONOTONIC, &fim);
    double tempoExecucao = (fim.tv_sec-inicio.tv_sec)+(fim.tv_nsec-inicio.tv_nsec)/1E9;

    printf("O tempo de execução do programa foi %.10f",tempoExecucao);

    return 0;
}