#include <stdio.h>
#include <locale.h>
main(void)
{
	setlocale(LC_ALL, "");
	int Inter[5], Calamar[5], InterCalamar[10], i;

	for (i = 0; i < 5; i++)
	{
		printf("Diz o %dº valor do primeiro vetor", i + 1);
		scanf_s("%d", &Inter[i]);
		printf("Diz o %dº valor do segundo vetor", i + 1);
		scanf_s("%d", &Calamar[i]);
	}

	for (i = 0; i < 5; i++)
	{
		InterCalamar[i] = Inter[i];
		InterCalamar[i+5] = Calamar[i];
	}
	
	for  (i = 0; i < 10; i++)
	{
		printf("%d ", InterCalamar[i]);
	}
}