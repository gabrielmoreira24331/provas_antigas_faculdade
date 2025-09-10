#include <stdio.h>

main()
{
	int num1=0, num2=0;
	int c1=0, d1=0, u1=0, c2=0, d2=0, u2=0;
	printf("Digite um numero: ");
	scanf("%d", &num1);
	printf("Digite outro numero: ");
	scanf("%d", &num2);
	c1 = num1/100;
	d1 = num1/10%10;
	u1 = num1%10;
	c2 = num2/100;
	d2 = num2/10%10;
	u2 = num2%10;
	if(c1 > c2)
	{
		num2 = num2 - c2*100;
	}
	else if(c2 > c1)
	{
		num1 = num1 - c1*100;
	}
	
	if(d1 > d2)
	{
		num2 = num2 - d2*10;
	}
	else if(d2 > d1)
	{
		num1 = num1 - d1*10;
	}
	
	if(u1 > u2)
	{
		num2 = num2 - u2;
	}
	else if(u2 > u1)
	{
		num1 = num1 - u1;
	}
	printf("A = %d e B = %d", num1, num2);
}