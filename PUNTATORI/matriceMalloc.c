#include <stdio.h>
#include <stdlib.h>
#define DIM1 5
#define DIM2 8
int main(){
    int **p, i;
    int j = 0;

    p = (int **) malloc (DIM1 * sizeof(int *));
    for(i = 0; i < DIM1; i++){
        p[i] = (int *) malloc (DIM2 * sizeof(int *));

        p[i][j] = i * j;
        j++;
    }

    for(i = 0; i < DIM1; i++){
        free(p[i]);
    }

    return 0;
}
