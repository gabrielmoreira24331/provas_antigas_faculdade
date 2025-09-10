#include <stdio.h>

main()
{
	int sqnumerica=0, n1=0, n2=0, n3=0, n4=0, s=0;
	printf("Digite uma sequencia de até 4 digitos: ");
	scanf("%d", &sqnumerica);
	n1 = sqnumerica%10;
	n2 = sqnumerica/10%10;
	n3 = sqnumerica/100%10;
	n4 = sqnumerica/1000%10;
	n2 *= 2;
	n4 *= 2;
	if(n2 > 9 && n2 != 0)
	{
		n2 -= 9;
	}
	if(n4 > 9 && n4 != 0)
	{
		n4 -= 9;
	}
	s = n1 + n2 + n3 + n4;
	if(s % 10 == 0)
	{
		printf("Valido");
	}
	else
	{
		printf("invalido");
	}
}