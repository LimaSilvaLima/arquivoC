#include <stdio.h>
#include <stdlib.h>

int main () {

    FILE *arq = fopen ("arquivos/arquivo01.txt", "r");
    if (arq == NULL){
        printf("\nErro na abertura do arquivo.\n");
        exit(1);
    }
    char c = fgetc(arq);
    printf("O caractere lido foi: %c\n", c);
    char c2 = fgetc(arq);
    printf("O caractere lido foi: %c\n", c2);
    //fputc('a', arq);
    fclose(arq);
}