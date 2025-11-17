#include <stdio.h>
#include <stdlib.h>

#define DIM 100

void scambio(int *a, int *b){
    int temp = *b;
    *b = *a;
    *a = temp;
}

void bubble(int numeri[], int n){
    int k, sup;

    for(sup = n - 1; sup > 0; sup--){
        for(k = 0; k < sup; k++) {
            if (numeri[k] > numeri[k + 1]){
                scambio(&numeri[k], &numeri[k+1]);
            }
        }
    }
}

int chiediDim(int dim) {
    int n;
    do{
        printf("Quanti numeri vuoi inserire? ");
        scanf("%d", &n);
    }while(n < 0 || n > dim);
    return n;
}    

void carica(int n[], int dim){
    for(int k = 0; k < dim; k++){
        printf("Inserisci un numero: ");
        scanf("%d",&n[k]);
    }
}

void stampaNumeri(int numeri[], int n) {
    printf("Numeri ordinati: ");
    for (int k = 0; k < n; k++) {
        printf("%d ", numeri[k]);
    }
}

int main(int argc, char *argv[]) {
    int numeri[DIM];
    int i = 0;

    for(int k = 0; k< argc; k++){
        if(*argv[k] >= 1 || *argv[k] <= 9){
            numeri[i] = atoi(argv[k]);
            i++;
        }
    }

    bubble(numeri, i);
    stampaNumeri(numeri, i);

   return 0;
}