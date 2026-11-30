#include <stdio.h>
int main(void) 
{
    int cestos[20], cabeca[20];
    int i, media, soma = 0;
    int vencedor = 0;
    for (i = 0; i < 20; i++) {
        printf("adversario %d:\n", i + 1);
        printf("mais acertos no cesto: ");
        scanf_s("%d", &cestos[i]);
        printf("na cabeça do arbrito: ");
        scanf_s("%d", &cabeca[i]);
        soma += cestos[i];
    if (cestos[i] > cestos[vencedor]) 
{
            vencedor = i;
}
}
    media = soma / 20;
    printf("\no vencedor foiiiiiiii %d, que acertou %d .\n",
        vencedor + 1, cestos[vencedor]);
    printf("\nadversario acima da media:\n");
    for (i = 0; i < 20; i++) 
{
    if (cestos[i] > media)                 
{
    printf("adversario %d\n", i + 1);
}
}
    printf("\nadversarios que acerteram na cabeca careca do arbrito:\n");
    for (i = 0; i < 20; i++) 
{
    if (cabeca[i] > 0) {
    printf("adversario %d\n", i + 1);
}
}
    return 0;
}