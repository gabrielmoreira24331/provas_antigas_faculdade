#include <stdio.h>

main()
{
	int octal=0, decimal=0;
	printf("Digite um numero octal: ");
	scanf("%d", &octal);
	decimal = octal/100 * 64 + octal/10%10 * 8 + octal%10;
	printf("O numero octal %d convertido para decimal e %d", octal, decimal);
}