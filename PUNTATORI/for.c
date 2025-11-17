#include <stdio.h>
#define LUNG 5

int main(){
    int a[LUNG];
    int *p;
    int max = 0;

    for(p = a; p < a + LUNG; p++){
        printf("Inserisci un numero: ");
        scanf("%d", p);
        
        if(*p > max){
            max = *p;
        }
    }
    printf("Il maggiore e' %d", max);
    return 0;
}