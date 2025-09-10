#include <stdio.h>

main()
{
	int num=0, count_1;
	printf("Digite um numero decimal: ");
	scanf("%d", &num);
	count_1 = num%2 + num/2%2 + num/2/2%2 + num/2/2/2%2 + num/2/2/2/2%2;
	printf("Em sua representacao binaria %d possui %d numeros 1", num, count_1);
}