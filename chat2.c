#include <stdio.h>

int main() {
    int num;

    printf("Ecolha um numero: \n");
    scanf("%d", &num);

    int soma = 0;

    for (int i = 0; i<num+1; i++) {

        if (num % 2 == 0) {
            soma += i;
            printf("%d ", i);
        }
    }

}