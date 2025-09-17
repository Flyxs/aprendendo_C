#include <stdio.h>

int main() {
    int idade;
    float altura;
    char nome[50];

    printf("digite seu nome: ");
    scanf("%s", nome);

    printf("Digite a sua altura: ");
    scanf("%f", &altura);

    printf("Digite a sua idade: ");
    scanf("%d", &idade);

    printf("\n ------ Resultado ------ \n");
    printf("\nSeu nome é %s\n", nome);
    printf("sua altura é %.2f \n", altura);
    printf("Você tem %d anos\n", idade);
}