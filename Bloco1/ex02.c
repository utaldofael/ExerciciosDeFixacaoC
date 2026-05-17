#include <stdio.h>
//Calcular média de aluno.

float calcularMedia(float nota1, float nota2, float nota3){
    float media = (nota1 + nota2 + nota3)/3;
    return media;
}

void mostrarSituacao(float media){
    printf("Media: %.2f\n", media);
    printf("Resultado: ");
    if (media >= 7){
        printf("Aprovado!");
    } else if (media >= 4){
        printf("Recuperacao!");
    } else if (media < 4){
        printf("REPROVADO!!!!");
    }
}

int main(){
    float n1, n2, n3;
    printf("Informe as 3 notas do aluno: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    mostrarSituacao(calcularMedia(n1, n2, n3));
    return 0;
}