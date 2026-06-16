#include <stdio.h>

float unid1;
float unid2;
float unid3;

int main()
{

    scanf("%f %f %f", &unid1, &unid2, &unid3);
    float media = (unid1 + unid2 + unid3) / 3;
    
    printf("Sua media e %2f \n", media);
    if (media >= 6)
    {
        printf("aprovado");
    }else
    {
        printf("reprovado");
    }
    return 0;
}
