#include <stdio.h>

main()
{
	float c_total=0, trigliceridios=0, hdl_total=0, ldl_estimado=0;
	printf("Digite a quantidade de colerestol, trigliceridios e hdl do paciente: ");
	scanf("%f %f %f", &c_total, &trigliceridios, &hdl_total);
	ldl_estimado = c_total - hdl_total - trigliceridios * 0.2;
	printf("A quantidade estimada de ldl no sangue e %.2f\n", ldl_estimado);
	if(ldl_estimado < 100)
	{
		printf("Otimo!!");
	}
	else if(ldl_estimado >= 100 && ldl_estimado <= 129)
	{
		printf("Sub_otimo");
	}
	else if(ldl_estimado >= 130 && ldl_estimado <= 159)
	{
		printf("Limitrofe");
	}
	else if(ldl_estimado >= 160 && ldl_estimado <= 189)
	{
		printf("Alto");
	}
	else if(ldl_estimado > 189)
	{
		printf("Muito alto");
	}
	
}