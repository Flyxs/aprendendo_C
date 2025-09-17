#include <stdio.h>

int main() {
    int materias_total;
    scanf("%d", &materias_total);

    int ano, periodo, turmas;

    while (scanf("%d %d %d", &ano, &periodo, &turmas) != EOF) {

        int lista_turma[turmas];
        int lista_reprovados[turmas];
        int maior = -1;

        for (int i = 0; i < turmas; i++) {
            int turma, total, aprovados;
            scanf("%d %d %d", &turma, &total, &aprovados);
            lista_turma[i] = turma;
            lista_reprovados[i] = total - aprovados;

            if (lista_reprovados[i] > maior) {
                maior = lista_reprovados[i];
            }
        }

        printf("%d/%d\n", ano, periodo);

        for (int i = 0; i < turmas; i++) {
            if (lista_reprovados[i] == maior) {
                printf("%d ", lista_turma[i]);
            }
        }

        printf("\n\n");
    }

    return 0;
}
