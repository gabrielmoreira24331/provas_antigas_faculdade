#include <stdio.h>

main()
{
	int l1=0, l2=0, l3=0;
	printf("Digite o valor dos tres segmentos de reta: ");
	scanf("%d %d %d", &l1, &l2, &l3);
	if(l1 < l2 + l3 && l2 < l1 + l3 && l3 < l2 + l1)
	{
		printf("Esses tres valores podem formar um triangulo!");
	}
	else
	{
		printf("nao pode virar um triangulo");
	}
}