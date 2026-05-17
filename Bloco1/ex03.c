#include <stdio.h>
//Exibir tabuada.

void mostrarTabuada(int valor){
    int i;
    printf("==Tabuada==\n");
    for (i=1;i<=10;i++){
        printf("%d x %d = %d\n", valor, i, valor * i);
    }
}

int main(){
    int num;

    printf("Informe um valor: ");
    scanf("%d", &num);
    mostrarTabuada(num);
    return 0;
}