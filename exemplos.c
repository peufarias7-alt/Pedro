#include <stdio.h>

int main(){

    char nome [20];
    int idade;

    printf("Digite seu nome:\n");
    scanf("%s", nome);

    printf("Digite a sua idade:\n");
    scanf("%d", &idade);
    
    printf("Ola %s,voce tem %d anos", nome,idade);
    return 0;

}