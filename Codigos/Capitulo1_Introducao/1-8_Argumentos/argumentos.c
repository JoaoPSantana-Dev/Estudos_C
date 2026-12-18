#include <stdio.h>

/* power:  raise base to n-th power; n >= 0; version 2 */ 
int power(int base, int n) 
   { 
       int p; 
       for (p = 1; n > 0; --n) 
           p = p * base; 
       
        printf("%d",p);   
        return p; 
   }

int main(){
    power(5,3);
    return 0;
}