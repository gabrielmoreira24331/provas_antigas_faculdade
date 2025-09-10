#include <stdio.h>

int main()
{
    int recaman[20], teste=0, candidato=0;
    recaman[0] = 0;
    for(int x=1; x < 20; x++)
    {
        candidato = recaman[x-1] - x;
        for(int y=0; y < x; y++)
        {
            if(candidato == recaman[y])
            {
                teste = 1;
            }
        }
        if(teste == 0 && recaman[x-1] - x > 0)
        {
            recaman[x] = recaman[x-1] - x;
        }
        else
        {
            recaman[x] = recaman[x-1] + x;
        }
        teste=0;
    }

    for(int i=0; i < 20; i++)
    {
        printf("%d ", recaman[i]);
    }
}
