#include <stdio.h>
#include <stdbool.h>

int cj_ceil(double n){
    int inteiro = (int)n;

    // Se já é inteiro
    if (n == (double)inteiro)
        return inteiro;

    // positivo precisa subir
    if (n > 0)
        return inteiro + 1;

    // negativo já está correto
    return inteiro;
}

int cj_floor(double n){
    int inteiro = (int)n;

    // Se já é inteiro
    if (n == (double)inteiro)
        return inteiro;

    // negativo precisa descer
    if (n < 0)
        return inteiro - 1;

    return inteiro;
}

int main(){

    double numeros[] = {4.3, 4.5, 5.0, -2.7, -2.0};

    for(int i = 0; i < 5; i++){
        double n = numeros[i];
        printf("n = %2.f | cj_floor = %d | cj_ceil = %d\n", n, cj_floor(n), cj_ceil(n));
    }
    bool comparacao = -2.7 > -2.2;
    printf("%d", comparacao);

    return 0;
}