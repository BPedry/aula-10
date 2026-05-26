#include <stdio.h>

int main() {
    char nome[99], disciplina[99];
    float notas[3], media;
    
    printf("Digite o nome do aluno: ");
    scanf("%98s", &nome);
    
    printf("Digite o nome da disciplina: ");
    scanf("%98s", &disciplina);
    
    for (int i = 0; i < 3; i++){
        printf("Digite a %dº nota: ", i+1);
        scanf("%f", &notas[i]);
    }
    
    media = (notas[0] + notas[1] + notas[2])/3;
    
    printf("%s, obteve %.2f pontos na média da disciplina %s.", nome, media, disciplina);
    
    return 0;
}