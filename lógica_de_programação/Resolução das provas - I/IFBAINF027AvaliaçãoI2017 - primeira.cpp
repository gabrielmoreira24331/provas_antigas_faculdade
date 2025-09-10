#include <stdio.h>

main()
{
	int num=0, d_verificador;
	printf("Digite um exemplo ficticio de codigo de barras de 4 numeros: ");
	scanf("%d", &num);
	d_verificador = 10 - ((num/1000%10 + num/10%10) * 3 + (num%10 + num/100%10)) % 10;
	printf("%d", num*10+d_verificador);
}