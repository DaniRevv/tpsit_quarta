#include <stdio.h>
#include <stdlib.h>

int main(){
    int *v;
    int *pdim;

    printf("Inserisci la dimensione dell'array -> ");
    scanf("%d", pdim);

    v = (int *) malloc(*pdim * sizeof(int));

    for(int *p = v; p < v + *pdim; p++){
        printf("\nInserisci un numero -> ");
        scanf("%d", p);

        printf("Indirizzo: %d\n", p);
        printf("Valore: %d\n", *p);
        printf("Differenza tra puntatori: %d\n", p - v); //stampa l'indice 
    }

    free(v);

    return 0;
}
