#include <stdio.h>
int main(){
    int v[3] = {1, 2, 3};
    int *p;
    p = v;
    int exit = 3;
    while (p != exit){
        printf("%d", p);
    }
}