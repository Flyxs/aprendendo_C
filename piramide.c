#include <stdio.h>

int main() {

    int numero;
    int i = 1;
    int j = 1;

    scanf("%d", &numero);

    for (i = 1; i < numero+1; i++) {
        for (j = 1; j < i+1; j++) {
            printf("%02d ", i);
        }
        printf("\n");
    }

    printf("\n");

    for (i = 1; i < numero+1; i++) {
        for (j = 1; j < i+1; j++) {
            printf("%02d ", j);
        }
        printf("\n");
    }

    return 0;
}