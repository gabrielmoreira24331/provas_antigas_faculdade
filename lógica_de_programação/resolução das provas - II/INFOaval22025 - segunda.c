#include <stdio.h>
#define q_move 999
int main()
{
    int estacao=0, movimentos[q_move], area_d=0, qm=0, soma=1, count=0;
    printf("Digite as entradas: ");
    scanf("%d %d %d", &estacao, &qm, &area_d);
    printf("\n");
    for(int x=0; x < qm; x++)
    {
        printf("Movimento: ");
        scanf("%d", &movimentos[x]);
        soma += movimentos[x]; 
        if(soma == area_d)
        {
           count++; 
        }
        if(soma > estacao)
        {
            soma = 1;
        }
        else if(soma < 1)
        {
            soma = estacao;
        }
    }
    printf("%d", count);
    return 0;
}
