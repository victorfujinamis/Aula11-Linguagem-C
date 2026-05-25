#include <stdio.h>

int main() {

    char alunos[5][30];
    float notas[5];

    float soma = 0;
    float media;

    // Recebendo nomes e notas
    for(int i = 0; i < 5; i++) {

        printf("Nome do aluno %d: ", i + 1);
        scanf("%29s", alunos[i]);

        printf("Nota de %s: ", alunos[i]);
        scanf("%f", &notas[i]);

        soma += notas[i];

        printf("\n");
    }

    // Calculando média
    media = soma / 5;

    // Mostrando média
    printf("Media da turma: %.2f\n\n", media);

    // Mostrando alunos acima ou igual à média
    printf("Alunos com nota igual ou maior que a media:\n");

    for(int i = 0; i < 5; i++) {

        if(notas[i] >= media) {

            printf("%s -> %.2f\n",
                   alunos[i], notas[i]);
        }
    }

    return 0;
}