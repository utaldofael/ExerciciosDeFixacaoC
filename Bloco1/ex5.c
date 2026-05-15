#include <stdio.h>
//Calcular fatorial.

int calcularFatorial(int numero){
    int i;
    int resultado=1;
    for (i=numero;i>=1;i--){
        resultado = resultado * i;
    }
    return resultado;
}

int main(){
    int num;
    int fat;
    printf("Informe um valor: ");
    scanf("%d", &num);

    fat = calcularFatorial(num);

    printf("O fatorial de %d e: %d", num, fat);

    return 0;
}