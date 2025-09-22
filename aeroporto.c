#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main() {
    char *aeroporto = calloc(100001, sizeof(char));
    char sigla[4];

    scanf("%s", aeroporto);
    scanf("%3s", sigla);

    int encontrado = 0;


    for (int i = 0; i < 3; i++) {
        for (int j = 0; aeroporto[j] != '\0'; j++) {
            if (toupper(aeroporto[j]) == sigla[i]) {
                encontrado++;
                break;
            }
        }
    }

    if (encontrado == 3) {
        printf("Sim\n");
    } else {
        printf("Nao\n");
    }

    free(aeroporto);
    return 0;
}
