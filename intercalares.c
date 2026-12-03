#include <stdio.h>
int main(void) 
{
    int v1[10], v2[10], v3[20];
    int i, j = 0;
    printf("me fala 10 numeros pro primeiro vetor:\n");
    for (i = 0; i < 10; i++) 
{
        scanf_s("%d", &v1[i]);
}
    printf("me fala 10 numeros pro segundo vetor:\n");
    for (i = 0; i < 10; i++) 
{
        scanf_s("%d", &v2[i]);
}
    for (i = 0; i < 10; i++) 
{
        v3[j] = v1[i];
        j++;

        v3[j] = v2[i];
        j++;
}
    printf("\nterceiro vetorrrrr:\n");
    for (i = 0; i < 20; i++) 
{
        printf("%d ", v3[i]);
}
    printf("\n");
    return 0;
}
