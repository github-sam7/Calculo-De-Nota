#include <stdio.h>
int main()
{
float nota1, nota2, media;
printf("Insira o valor de nota1 e nota2\n");
scanf("%f,%f",&nota1,&nota2);
media = (nota1 + nota2)/2;
if(media >= 7.0) {
    printf("Aprovado\n");
    printf("Parabens!\n");
} else {
    printf("Reprovado\n");
    printf("Tente novamente\n");
}
    return 0;
}