#include <stdio.h>

int main() {
	char nome [12];
	int idade;
	int gols;
	
	printf("Digite seu primeiro nome: ");
	scanf("%s", &nome);
	
	printf("Digite sua idade: ");
	scanf("%d", &idade);
	
	printf("Quantos gols voce fez em sua carreira? ");
	scanf("%d", &gols);
	
	printf("NOME: %s \n", nome);
	printf("IDADE: %d \n", idade);
	printf("GOLS: %d \n", gols);
	
	return 0;
}
