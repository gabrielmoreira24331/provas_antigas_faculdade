#include <stdio.h>
// soma e uma sequência de numeros digitadas pelo usuário, mas quando o usuario digitar 0 o último numero digitado deve ser ignorado. 
int main()
{
    int vendas[10], skip=0, soma=0, pf=0;
    for(int x=0; x < 10; x++)
    {
        scanf("%d", &vendas[x]);
        pf = x;
    }

    for(int y=pf; 0 <= y; y--)
    {
        if(vendas[y] == 0)
        {
            skip++;
        }
        if(skip > 0 && vendas[y] != 0)
        {
            skip--;
        }
        else
        {
            soma += vendas[y];
        }
        
    }
    printf("a soma dos numeros é %d", soma);
    return 0;
}