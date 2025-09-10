#include <stdio.h>

main()
{
	int num=0, s=0;
	printf("Digite um numero menor que 9999: ");
	scanf("%d", &num);
	s = num/10%10 + num/100%10;
	printf("%d", s);
}