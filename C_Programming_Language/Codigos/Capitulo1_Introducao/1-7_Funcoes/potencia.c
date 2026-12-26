#include <stdio.h>

int pot(int m, int n);

int main(){
    int i;

    for( i =0;i<10;i++){
        printf("%d %d %d\n",i, pot(2,i), pot(-3,i));
    }

    return 0;
}

int pot(int base, int expoente){
    int i, p;

    p=1;

    for(i = 1; i<=expoente; i++){
        p = p*base;
    }

    return p;
}