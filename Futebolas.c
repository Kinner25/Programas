#include <stdio.h>
#include <locale.h>
main(void) {
	setlocale(LC_ALL, "");
	int jogadror[24], typeshi, t, i;
	do
	{
		printf("digite o número do jogador (1-23 0-para sair) ");
		scanf_s("%d", &typeshi);
		if (typeshi < 0 || typeshi > 24)
		{
			printf("número inválido digite novamente ");
			scanf_s("%d", &typeshi);
		} 
		jogadror[typeshi]++;
		t++;
	} while (jogadror != 0);
	printf("Resulatdo da votação:\n Foram contados %d votos\n");
	for (i = t; i != 0; i--)
	{

	}
}
