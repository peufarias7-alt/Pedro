#include <stdio.h>

int main(){

    int idade = 17;
    int quantidade = 1;
    float altura = 1.71;
    double peso = 61.5;
    char sexo = 'M';
    char nome[20] = "Pedro";

    printf("A idade do %s e: %d\n", nome, idade);
    printf("A altura e: %.2f\n", altura);
    printf("O sexo e: %c\n", sexo);
    printf("O nome e: %s\n", nome);

    printf("Digite sua idade: ");
    scanf("%d", &idade);
    printf("A idade e: %d\n", idade);
    
    printf("Digite a sua altura");
    scanf("%f",&altura); 
    printf("A altura e: %f\n", altura);

    printf("Digite o primeiro nome:");
    scanf("%s",nome);
    printf("Seu nome e: %s\n", nome);


}