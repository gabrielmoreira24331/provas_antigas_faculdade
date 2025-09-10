#include <stdio.h>

main()
{
	int inviduo=0, bit=0, b1=0, b2=0, b3=0, b4=0, backup=0;
	printf("Digite o individuo selecionado(0 a 35): ");
	scanf("%d", &inviduo);
	printf("Digite o bit modificado: ");
	scanf("%d", &bit);
	backup = inviduo;
	b4 = inviduo%2;
	inviduo /= 2;
	b3 = inviduo%2;
	inviduo /= 2;
	b2 = inviduo%2;
	inviduo /= 2;
	b1 = inviduo%2;
	printf("%d%d%d%d", b1, b2, b3, b4);
	switch(bit)
	{
		case 1:
			if(b4 == 1)
			{
				backup--;
			}
			else
			{
				backup++;
			}
			break;
		case 2:
			if(b3 == 1)
			{
				backup -= 2;
			}
			else
			{
				backup += 2;
			}
			break;
		case 3:
			if(b2 == 1)
			{
				backup -= 4;
			}
			else
			{
				backup += 4;
			}
			break;
		case 4:
			if(b1 == 1)
			{
				backup -= 8;
			}
			else
			{
				backup += 8;
			}
			break;		
	}
	printf("\n%d", backup);	
}