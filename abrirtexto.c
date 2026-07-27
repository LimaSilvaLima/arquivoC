#include <stdio.h>
#include <stdlib.h>

int main () {

    FILE *arq = fopen ("arquivo01.txt", "r");
    if (arq == NULL){
        printf("\nErro na abertura do arquivo.\n");
        exit(1);
    }
    fclose(arq);
}