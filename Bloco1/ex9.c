#include <stdio.h>
//Sistema de senha com três tentativas.

int verificarSenha(int senha){
    if (senha == 1234){
        return 1;
    } else {
        return 0;
    }
}

void mensagemFinal(int acesso){
    if (acesso==0){
        printf("Acesso bloqueado!\n");
    } else if (acesso == 1){
        printf("Acesso permitido!\n");
        printf("Seja bem-vindo(a)!\n");
    }
}

int main(){
    int tent=3;
    int sen;

    while (tent > 0){
        printf("Digite a senha: ");
        scanf("%d", &sen);

        mensagemFinal(verificarSenha(sen));
        if (verificarSenha(sen)==1){break;}
        tent--;
    }
    return 0;
}