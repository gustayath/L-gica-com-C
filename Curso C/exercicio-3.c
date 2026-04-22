#include <stdio.h>

int main() {
	
	int vitorias, empates, derrotas;
	
	printf("Quantas vitorias seu time teve? ");
	scanf("%d", &vitorias);
	
	printf("Quantos empates seu time teve? ");
	scanf("%d", &empates);
	
	printf("Quantas derrotas seu time teve? ");
	scanf("%d", &derrotas);
	
	int multi = vitorias *3;
	int multi2 = empates *1;
	int soma = derrotas +0;
	int pontos = multi + multi2 + soma;
	
	printf("A quantidade de pontos do seu time e: %d", pontos);
	
	return 0;
}
