#include <stdio.h>

main()
{
	float nota1=0, nota2=0, nota3=0, prova_final=0, media=0, conta=0;
	printf("Digite a nota das tres provas: ");
	scanf("%f %f %f", &nota1, &nota2, &nota3);
	media = (nota1 + nota2 + nota3) / 3;
	if(media >= 7)
	{
		printf("O aluno foi aprovado com uma media de %f", media);
	}
	else if(media < 7)
	{
		conta = 5*3 - media*2;
		printf("Voce precisa tira %f na prova final", conta);
	}
}