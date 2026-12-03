#include <stdio.h>
#include <locale.h>
#include <time.h>
main(void)
{
	setlocale(LC_ALL, "");
	srand(time(NULL));
	int P1[4], Pc[4] = { rand() % 2,rand() % 2, rand() % 2, rand() % 2 }, Pp1 = 0, Pc2 = 0, i, guess[4][2], t;
	for (i = 0; i < 4; i++) {
		printf("\nJogador diz o %dº número do teu código(0-1) ", i + 1);
		scanf_s("%d", &P1[i]);
	}
	do {
		Pp1 = 0, Pc2 = 0;
		for (i = 0; i < 4; i++) {
			printf("\nJogador diz o %dº número do código adversário(0-1) ", i + 1);
			scanf_s("%d", &guess[i][1]);
			guess[i][2] = rand() % 2;
			if (guess[i][1] == Pc[i]) {
				Pp1++;
			} 
			if (guess[i][2] == P1[i]) {
			Pc2++;
		    }
		}
		printf("\nAcertaste %d algarismos O computador acertou %d algarismos", Pp1, Pc2);
		t++;
		if (Pc2 == 4) {
			break; 
		}
	} while (Pp1 != 4);
	if (Pc2 == 4) {
		printf("\nPerdeste?"); 
	}
	else {
		printf("\nGanhaste"); 
	}
	printf("\nprecisaste de %d tentativas.", t);
	return 0;
}
