#include <stdio.h>
//Verificar se um número é positivo, negativo ou zero.

int verificarNumero(int num){
    int retorno;
    if (num < 0){
        retorno = -1;
    } else if (num == 0){
        retorno = 0;
    } else {
        retorno = 1;
    }
    return retorno;
}

void mostrarResultado(int resultado){
    printf("Seu numero e: ");
    switch (resultado) {
        case -1:
            printf("Negativo");
            break;
        case 0:
            printf("Zero");
            break;
        case 1:
            printf("Positivo");
            break;
    };
}

int main(){
    int numero;
    printf("Informe um numero qualquer: ");
    scanf("%d", &numero);
    mostrarResultado(verificarNumero(numero));
    return 0;
}