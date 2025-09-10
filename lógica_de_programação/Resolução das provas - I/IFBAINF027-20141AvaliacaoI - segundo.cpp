#include <stdio.h>

int main()
{
	int h_entrada=0, m_entrada=0, h_saida=0, m_saida=0, h_duracao=0, m_duracao=0;
	printf("Digite o horario de entrada: ");
	scanf("%d %d", &h_entrada, &m_entrada);
	printf("\nDigite o horario de saida: ");
	scanf("%d %d", &h_saida, &m_saida);
	h_duracao = h_saida - h_entrada;
	m_duracao = m_saida - m_entrada;
	printf("%.2d:%.2d de duracao", h_duracao, m_duracao);
	return 0;
} 