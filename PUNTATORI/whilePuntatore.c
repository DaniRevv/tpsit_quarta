#include <stdio.h>

#define DIM 5

int main(){
    int v[DIM] = {10, -2, 13, 15, -4};

    int *p = v; 

    while(p < v + DIM){
        printf("Indirizzo: %d\n", p); 
        printf("Valore: %d\n", *p);
        printf("Differenza tra puntatori: %d\n", p - v); //stampa l'indice 

        p++;
    }

    return 0;
}