#include <stdio.h>

main()
{
	float nota1=0, nota2=0, nota3=0, nota4=0, m=0, media=0;
	printf("Digite a primeira nota: ");
	scanf("%f", &nota1);
	m = nota1;
	printf("Digite a segunda nota: ");
	scanf("%f", &nota2);
	if(m < nota2)
	{
		m = nota2;
	}
	printf("Digite a terceira nota: ");
	scanf("%f", &nota3);
	if(m < nota3)
	{
		m = nota3;
	}
	printf("Digite a quarta nota: ");
	scanf("%f", &nota4);
	if(m < nota4)
	{
		m = nota4;
	}
	media = (nota1 + nota2 + nota3 + nota4 - m) / 3;
	printf("%f", media);
}