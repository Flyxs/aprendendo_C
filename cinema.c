#include <stdio.h>

int main() {
    int linha, coluna;
    scanf("%d %d", &linha, &coluna);

    char matriz[linha][coluna][3];
    
    char alfabeto[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    for (int i = 0; i < linha; i++) {
        for (int j = 0; j < coluna; j++) {
            sprintf(matriz[i][j], "--");
        }
    }

    char letra;
    int numero;
    
    while (scanf(" %c%d", &letra, &numero) != EOF) {
        int letra_num = (linha - 1) - (letra - 'A');
        sprintf(matriz[letra_num][numero-1], "XX");
    }


    printf("   ");
    for (int i = 1; i < coluna+1; i++) {
        printf("%02d ", i);
    }
    printf("\n");

    for (int i = 0; i < linha; i++) {
        printf("%c ", alfabeto[linha-i-1]);
        for (int j = 0; j < coluna; j++) {
            printf("%s ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}