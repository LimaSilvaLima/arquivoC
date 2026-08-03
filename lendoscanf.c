#include <stdio.h>
#include <stdlib.h>

int main() {

    FILE *arq = fopen("arquivos/arquivo01.txt", "r");
    if (arq == NULL) {
        printf("\nErro na abertura do arquivo.\n");
        exit(1);
    }

    int a;
    double b;
    char str[6];

    fscanf(arq, "%d %lf %s", &a, &b, str);
    printf("Valores lidos: %d, %lf, %s\n", a, b, str);

    fclose(arq);
    return 0;
} 