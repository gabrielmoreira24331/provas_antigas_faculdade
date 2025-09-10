#include <stdio.h>

main()
{
	int limite=0, espressao=0, op1=0, operador=0, op2=0, conta=0;
	printf("Digite o limeite de memoria do computador: ");
	scanf("%d", &limite);
	printf("Digite a espressao: ");
	scanf("%d", &espressao);
	op1 = espressao%10 + espressao/10%10 *10 + espressao/100%10 *100;
	operador = espressao/1000%10;
	op2 = espressao/10000%10 + espressao/100000%10 * 10 + espressao/10000/100%10 *100;
	
	switch(operador)
	{
		case 1:
			conta=op1 + op2;
			break;
		case 2:
			conta=op2 - op1;
			break;
		case 3:
			conta=op2  * op1;
			break;
		case 4:
			conta=op2 / op1;
			break;
	}
	if(conta > limite)
	{
		printf("overflow!!");
	}
	else
	{
		printf("%d", conta);
	}
}