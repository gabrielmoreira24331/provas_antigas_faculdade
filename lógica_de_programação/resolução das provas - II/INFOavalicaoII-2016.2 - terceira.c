#include <stdio.h>

int main()
{
    int i=0, j=0, m=0;
    printf("Digite os valores de i, m e j: ");
    scanf("%d %d %d", &i, &m, &j);
    for(int x=1; x <= i; x++)
    {
        for(int y=1; y <= j; y++)
        {
            if(x % m == y % m)
            {
                printf("%d é congruente módulo %d a %d\n", x, m, y);
            }
        }
    }
}
