#include <stdio.h>
//Somar números de 1 até N.

int somarAteN(int N){
    int i;
    int soma=0;
    for (i=1;i<=N;i++){
            soma += i;
        }
    return soma;
}

int main(){
    int num, res;
    printf("Infome um numero: ");
    scanf("%d", &num);
    res = somarAteN(num);

    if (res > 0){
        printf("A soma de 1 ate %d e: %d", num, somarAteN(num));
    } else {
        printf("Valor invalido. Digite um numero positivo.");
    }

    return 0;
}