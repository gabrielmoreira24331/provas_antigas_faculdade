#include <stdio.h>

main()
{
	float arremessoG=0, arremessoM=0, arremessoL=0;
	printf("Digite percentual de acerto de arremesos dentro do garrafao, meia distancia e longa distancia: ");
	scanf("%f %f %f", &arremessoG, &arremessoM, &arremessoL);  
	arremessoG *= 2;
	arremessoM *= 2;
	arremessoL *= 3;
	if(arremessoG > arremessoM && arremessoG > arremessoL)
	{
		printf("Preferir arremesos de garrafao(%f pontos por arremesso)", arremessoG);
	}
	else if(arremessoM > arremessoG && arremessoM > arremessoL)
	{
		printf("Preferir arremesos de media distancia(%f pontos por arremesso)", arremessoM);
	}
	else if(arremessoL > arremessoG && arremessoL > arremessoM)
	{
		printf("Preferir arremesos de longa distancia(%f pontos por arremesso)", arremessoL);
	}
}