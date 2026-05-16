#include <stdio.h>
//Controle de vendas de uma loja

double calcularMedia(double total){
    return total/5;
}

void mostrarDesempenho(double total){
    if (total >= 1000){
        printf("Desempenho: Exelente!");
    } else if (total >= 500){
        printf("Desempenho: Bom!");
    } else {
        printf("Desempenho: Fraco!");
    }
}

int main(){
    int i;
    double vendas[5];
    double totalVendas=0;
    double media;
    double maiorVenda;
    for (i=0;i<5;i++){
        printf("Informe o valor da venda %d: ", i+1);
        scanf("%lf", &vendas[i]);
        totalVendas += vendas[i];
        if (maiorVenda < vendas[i]){
            maiorVenda = vendas[i];
        }
    }
    media = calcularMedia(totalVendas);


    printf("O total vendido foi: R$%.2lf\n", totalVendas);
    printf("A media das 5 vendas foram de: R$%.2lf\n", media);
    printf("A maior venda foi de: R$%.2lf\n", maiorVenda);
    mostrarDesempenho(totalVendas);

    return 0;
}