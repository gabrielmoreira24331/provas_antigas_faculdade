#include <stdio.h>

main()
{
	int decimal=0, heptal=0, dv=0;
	printf("Digite um numero na base 10: ");
	scanf("%d", &decimal);
	heptal = 2625 * decimal / 999;
	dv = (heptal%10 + heptal/10%10 + heptal/100%10 + heptal/1000%10) % 7; 
	printf("%d\n", heptal);
	printf("%d", decimal*10+dv);
}