#include <stdio.h>
#include <stdlib.h>

int main () {

    FILE *arq = fopen ("arquivos/arquivo01.txt", "r");
    if (arq == NULL){
        printf("\nErro na abertura do arquivo.\n");
        exit(1);
    }
    char c;
    while ((c = fgetc(arq)) != EOF){
        printf("O caractere lido foi: %c\n", c);
    }
    
    
    //fputc('a', arq);
    fclose(arq);
}