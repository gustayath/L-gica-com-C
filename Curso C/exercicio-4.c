#include <stdio.h>

int main(){
	
	int jogador1, jogador2, sub;
	
	printf("Digite o salario do jogador 1: ");
	scanf("%d", &jogador1);
	
	printf("Digite o salario do jogador 2: ");
	scanf("%d", &jogador2);
	
	sub = jogador1-jogador2;
	
	printf("A diferenca salarial do Jogador 1 para o jogador 2 e de: %d", sub);
	
	return 0;
	
}
