#include <stdio.h>

int main()
{
    int origem=0, sequencia=0, lista[100], p=0, count=0;
    printf("digite o numero que vai começar a sequência numerica: ");
    scanf("%d", &origem);
    while(1 < 2)
    {
        sequencia = (origem%10) * (origem%10) + (origem/10) * (origem/10);
        if(sequencia > 99)
        {
            sequencia /= 2;
        }
        printf("%d ", sequencia);
        lista[p] = sequencia;
        p++;
        origem = sequencia;
        for(int x=0; x <= p; x++)
        {
            if(sequencia == lista[x])
            {
                count++;
            }
        }
        if(count > 1)
        {
            break;
        }
        count = 0;
    }
    return 0;
}