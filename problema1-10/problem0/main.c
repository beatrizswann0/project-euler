#include<stdio.h>

//936 000

int main(void){
    long long soma = 0;
    for (long long i = 1; i <= 936000; i++){
        if ((i*i)%2 != 0){
            soma += (i*i);
        }
         
    }
    printf("A soma dos numeros quadrados resulta em %lld",soma);
        return 0;  
}

