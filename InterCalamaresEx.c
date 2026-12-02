#include <stdio.h>
#include <locale.h>
main(void)
{
	setlocale(LC_ALL, "");
	int Inter[10], Calamar[10], InterCalamar[20], i;

	for (i = 0; i < 5; i++)
	{
		printf("Diz o %dº valor do primeiro vetor", i + 1);
		scanf_s("%d", &Inter[i]);
		printf("Diz o %dº valor do segundo vetor", i + 1);
		scanf_s("%d", &Calamar[i]);
	}

	for (i = 0; i < 10; i++)
	{
		InterCalamar[i+i] = Inter[i];
		InterCalamar[i+1+i] = Calamar[i];
	}
	
	for  (i = 0; i < 20; i++)
	{
		printf("%d ", InterCalamar[i]);
	}
}
