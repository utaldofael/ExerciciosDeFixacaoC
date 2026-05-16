#include <stdio.h>
//Calculadora simples.

double somar(double numero1, double numero2){
    return numero1+numero2;
}
double sub(double numero1, double numero2){
    return numero1-numero2;
}
double multi(double numero1, double numero2){
    return numero1*numero2;
}
double div(double numero1, double numero2){
    return numero1/numero2;
}

void mostrarMenu(){
    printf("=====Calculadora=====\n");
    printf("Menu de Operacoes:\n");
    printf("\"+\" Somar\n");
    printf("\"-\" Subtracao\n");
    printf("\"*\" Multiplicacao\n");
    printf("\"/\" Divisao\n");
    printf("\nDigite conforme o exemplo: 2 * 2\n");
    printf("> ");
}

int main(){
    double num1, num2, res;
    char op;
    mostrarMenu();
    
    scanf("%lf %c %lf", &num1, &op, &num2);

    switch (op) {
        case '+':
            res = somar(num1, num2);
            printf("Resultado: %.2lf", res);
            break;
        case '-':
            res = sub(num1, num2);
            printf("Resultado: %.2lf", res);
            break;
        case '*':
            res = multi(num1, num2);
            printf("Resultado: %.2lf", res);
            break;
        case '/':
            if (num2 != 0){
                res = div(num1, num2);
                printf("Resultado: %.2lf", res);
            } else{
                printf("Voce nao pode dividir um numero por 0.\n");
            }
            break;
        default:
            printf("Operador invalido!");
            break;
    }
    return 0;
}