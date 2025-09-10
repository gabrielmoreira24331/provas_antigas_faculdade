#include <stdio.h>

main()
{
	int v_dia=0, a_dia=0, data=0, gasto=0, multiplicador=0;
	printf("que dia de julho voce se hospedou: ");
	scanf("%d", &data);
	printf("Qual e o valor da diaria do hotel: ");
	scanf("%d", &v_dia);
	printf("Qual e o acrescimo no valor da diaria por dia de julho passado: ");
	scanf("%d", &a_dia);
	multiplicador = data - 1;
	if(multiplicador == 0)
	{
		multiplicador = 1;
	}
	else if(multiplicador > 16)
	{
		multiplicador = 16;
	}
	data = 32 - data;
	gasto = data * (v_dia + multiplicador * a_dia);
	printf("O seu gasto nessa viagem foi %d\n", gasto);
	printf("%d %d %d %d %d", v_dia, a_dia, data, multiplicador);
}

int main()
{
	printf("hello world");
}