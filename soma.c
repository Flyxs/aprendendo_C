#include <stdio.h>

int main() {
    int num;
    int i;

    printf("Escreva um número: ");
    scanf("%d", &num);

    int soma = 0;

    for (i=0; i<num+1; i++) {
        soma += i;
        printf("%d ", i);
    }

    printf("\n%d\n", soma);

    return 0;
}