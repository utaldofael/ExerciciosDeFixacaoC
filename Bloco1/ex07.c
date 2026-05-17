#include <stdio.h>
//Maior número entre três valores.

int maiorNumero(int numero1, int numero2, int numero3){
    int maior = numero1;

    if (numero2 > maior){
        maior = numero2;
    }
    if (numero3 > maior){
        maior = numero3;
    }
    
    return maior;
}

void mostrarMaior(int valor){
    printf("O maior numero e: %d", valor);
}


int main(){
    int num1, num2, num3;
    printf("Infome 3 valores: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    mostrarMaior(maiorNumero(num1, num2, num3));
    
    return 0;
}