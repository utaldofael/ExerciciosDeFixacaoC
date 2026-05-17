#include <stdio.h>
//Contar números pares digitados.

int ehPar(int numero){
    int retorno;
    if (numero % 2 == 0){
        retorno = 1;
    } else {
        retorno = 0;
    }
    return retorno;
}

int main(){
    int i;
    int num;

    for (i=0;i<10;i++){
        printf("Digite o valor %d: ", i+1);
        scanf("%d", &num);

        if (ehPar(num) == 1){

            printf("Par\n");

        } else if (ehPar(num) == 0){

            printf("Impar\n");
        }
    }
    return 0;
}