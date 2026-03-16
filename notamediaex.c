#include <stdio.h>

int main(){

    float nota1, nota2, nota3;
    float media;

    printf("***Programador de calcular a media do aluno***\n");
    
    printf("Digite a sua primeira nota: \n");
    scanf("%f", &nota1);

    printf("Digite a sua segunda nota: \n");
    scanf("%f", &nota2);
    
    printf("Digite a sua terceira nota: \n");
    scanf("%f", &nota3);

    media = (nota1 + nota2 + nota3) / 3;

    printf ("A sua media é : %.2f", media);

    return 0;




    }