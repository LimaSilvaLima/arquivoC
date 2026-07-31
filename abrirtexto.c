#include <stdio.h>
#include <stdlib.h>

int main () {

    FILE *arq = fopen ("arquivos/arquivo01.txt", "r");
    if (arq == NULL){
        printf("\nErro na abertura do arquivo.\n");
        exit(1);
    }
    fputc('a', arq);
    fclose(arq);
}