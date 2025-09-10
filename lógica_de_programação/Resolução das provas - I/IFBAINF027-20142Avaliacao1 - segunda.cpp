#include <stdio.h>

main()
{
	float grau=0, minuto=0, segundo=0;
	printf("digite a posicao geografica: ");
	scanf("%f %f %f", &grau, &minuto, &segundo);
	grau = grau + minuto/60 + segundo/60/60;
	printf("%f", grau);
}