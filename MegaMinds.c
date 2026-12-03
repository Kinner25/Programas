#include <stdio.h>
#include <locale.h>
#include <time.h>
main(void)
{
	setlocale(LC_ALL, "");
	srand(time(NULL));
	int P1[4], Pc[4] = { rand() % 2,rand() % 2, rand() % 2, rand() % 2 }, Pp1 = 0, Pc2 = 0, i, guess[4], t;
	for (i = 0; i < 4; i++) {
		printf("\nJogador diz o %dº número do teu código(0-1) ", i + 1);
		scanf_s("%d", &P1[i]);
	}
	do {
		Pp1 = 0, Pc2 = 0;
		for (i = 0; i < 4; i++) {
			printf("\nJogador diz o %dº número do código adversário(0-1) ", i + 1);
			scanf_s("%d", &guess[i]);
			if (guess[i] == Pc[i]) {
				Pp1++;
			} }
		printf("\nAcertaste %d algarismos", Pp1);
		for (i = 0; i < 4; i++) {
			guess[i] = rand() % 2;
			if (guess[i] == P1[i]) {
				Pc2++;
			} }
		printf("\nO computador acertou %d algarismos", Pc2);
		if (Pc2 == 4) {
			break; }
		t++;
	} while (Pp1 != 4);
	if (Pc2 == 4) {
		printf("\nPerdeste?"); }
	else {
		printf("\nGanhaste"); }
	printf("\nprecisaste de %d tentativas.", t);
	return 0;
}