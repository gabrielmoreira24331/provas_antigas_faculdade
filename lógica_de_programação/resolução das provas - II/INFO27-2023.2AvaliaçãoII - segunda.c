#include <stdio.h>

int main()
{
    int lista[20], marsene=0, m=1;
    for(int x=0; x < 20; x++)
    {
        for(int y=0; y <= x; y++)
        {
            if(x == 0)
            {
                lista[0] = 1;
                break;
            }
            else
            {
                m *= 2;
            }
        }
        if(x != 0)
        {
            lista[x] = m - 1;
        }
        m=1;
    }

    for(int z=0; z < 20; z++)
    {
        printf("%d ", lista[z]);
    }
    return 0;
}