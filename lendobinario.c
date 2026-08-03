#include <stdio.h>
#include <stdlib.h>

int main() {

    FILE *arq = fopen("arquivos/arquivo01.txt", "rb");
    if (arq == NULL) {
        printf("\nErro na abertura do arquivo.\n");
        exit(1);
    }

    int a;  //a = 10;
    double b; //b = 3.14;
    char str[6] // = "Teste";

    fwrite(&a, sizeof(int), 1, arq);
    fwrite(&b, sizeof(double), 1, arq);
    fwrite(str, sizeof(char), 6, arq);

    fclose(arq);
    return 0;
} 