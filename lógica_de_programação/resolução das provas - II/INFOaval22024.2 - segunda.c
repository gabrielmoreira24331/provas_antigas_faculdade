#include <stdio.h>
#include <stdlib.h>
int main()
{
    int partidas=0, gols[100], janela=0, soma=0, p=0, menor=0, maior=0;
    printf("quantas partidas o time jogou: ");
    scanf("%d", &partidas);
    printf("Qual é a janela do campeonado: ");
    scanf("%d", &janela);
    for(int x=0; x < partidas; x++)
    {
        system("clear");
        printf("quantos gols você fez na partida %d: ", x+1);
        scanf("%d", &gols[x]);
    }
    for(int a=0; a < janela; a++)
    {
        menor = gols[a];
        maior = gols[a];
        for(int b=0; b < janela; b++)
        {
            if(menor > gols[b+p])
            {
                menor = gols[b+p];
            }
            if(maior < gols[b+p])
            {
                maior = gols[b+p];
            }
        }
        soma += menor + maior;
        p++;
        if(p + janela == partidas)
        {
            break;
        } 
    }
    printf("%d", soma);
    return 0; 
}
