#include <stdio.h>

main()
{
	float p1=0, p2=0;
	printf("Digite a possibilidade de dois eventos aleatorios ocorrerem(entre 0 e 1): ");
	scanf("%f %f", &p1, &p2);
	printf("A probabilidade dos dois eventos ocorrerem e %.2f\n", p1*p2);
	printf("A probabilidade de um dos dois ocorrerem e %.2f", p1+p2-p1*p2);
	
}