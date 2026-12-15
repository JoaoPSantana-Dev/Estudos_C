#include <stdio.h>

int main(){
    int c;
    long nc;

    nc = 0;

    while((c =getchar()) != EOF){
        ++nc;
        printf("%1d \n",nc);
    }

    return 0;
}