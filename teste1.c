#include <stdio.h>
int main(void) 
{
    int i, j;
    float nota, soma, media;
    for (i = 1; i <= 5; i++) 
{
        soma = 0;
        printf("\nPenteado %d\n", i);
    for (j = 1; j <= 5; j++) 
{
        printf("notinha do penteadex %d do juri: ", j);
        scanf_s("%f", &nota);
            soma = soma + nota;
}
        media = soma / 5;
        printf("media do penteadex %d: %.2f\n", i, media);
}
 
}