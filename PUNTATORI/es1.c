#include <stdio.h>

//programma che dimostri che un vettore è in realtà un puntatore

int main(){
    int v[5];
    int *pi;

    pi = v;

    printf("puntatore: %p\n vettore: %p", pi + 20, v); //il valore di pi + 20 non corrisponde perche i puntatori sono in esadecimale

    return 0;
}