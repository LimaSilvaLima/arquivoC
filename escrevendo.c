#include <stdio.h>
#include <stdlib.h>

int main () {

    FILE *arq = fopen ("arquivos/arquivo01.txt", "w");
    if (arq == NULL){
        printf("\nErro na abertura do arquivo.\n");
        exit(1);
    }
    int a = 2;
    double b = 11.656;
    char str[6] = "Hello";

    fprintf(arq, "%d %lf %s", a, b, str);
    
    
    
    //fputc('a', arq);
    fclose(arq);
}