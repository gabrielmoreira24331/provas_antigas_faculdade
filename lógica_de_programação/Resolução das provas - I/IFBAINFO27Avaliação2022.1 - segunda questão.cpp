#include <stdio.h>

main()
{
	int angulo_h=0, angulo_m=0;
	printf("Digite o angulo referente as horas: ");
	scanf("%d", &angulo_h);
	printf("Digite o angulo ");
	scanf("%d", &angulo_m);
	angulo_m = angulo_m * 10 / 60;
	angulo_h = angulo_h / 30;
	if(angulo_m < 10)
	{
		printf("%d:0%d", angulo_h, angulo_m);
	}
	else 
	{
		printf("%d:%d", angulo_h, angulo_m);
	}
}