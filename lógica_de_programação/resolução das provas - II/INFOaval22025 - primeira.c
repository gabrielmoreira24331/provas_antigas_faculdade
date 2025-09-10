#include <stdio.h>
#define max_tam 9999

int main()
{
    int i=1, cadeado[14] = {9, 4, 3, 9, 1, 2, 4, 5, 1, 1, 9, 7, 0, 5}, total[max_tam], f=0, count=0, q=0;
    while(f != 13)
    {
        printf("\nDigite as posições por onde o sistema do cofre passou: ");
        scanf("%d", &f);
        while(i != f)
        {
            total[count] = cadeado[i-1];
            if(i > f)
            {
                i--;
            }
            else if(i < f)
            {
                i++;
            }
            count++;
        }
        
    }
    for(int x=0; x < 10; x++)
    {
        for(int y=0; y < count; y++)
        {
            if(x == total[y])
            {
                q++;
            }
        }
        printf("%d apareceu %d vezes\n", x, q);
        q=0;
    }
}
