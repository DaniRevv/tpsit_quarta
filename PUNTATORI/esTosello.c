#include <stdio.h>
#include <stdlib.h>

#define fileSorgente  "esCopiaSorgente.c" 
#define fileDestinazione "duplicato.c"

int main() {

    FILE *originale, *copia;
    char c;

    originale = fopen(fileSorgente, "w");

    if (originale == NULL) {
        printf("Errore.\n");
        return 1;
    }

    copia = fopen(fileDestinazione, "w");
    while((c = fgetc(originale)) != EOF){
        fputc(c, copia);
    }
    

    printf("Il file e' stato duplicato.\n");

    fclose(originale);
    fclose(copia);

    return 0;
}