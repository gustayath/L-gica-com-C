#include <stdio.h>

int main() {
	
	float partidas, gols;
	
	printf("Quantas partidas voce jogou? ");
	scanf("%d", &partidas);
	
	printf("Quantos gols voce fez? ");
	scanf("%d", &gols);
	
	printf("Sua media de gols foi: %.2f", partidas/gols);
	
	return 0;
}
