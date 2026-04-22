#include <stdio.h>

int main(){
	int premio;
	
	printf("Digite um numero de 0 a 100 e veja se e o numero premiado!!! : ");
	scanf("%d", &premio);
	
	if(premio == 37){
		printf("ACERTOU, VOCE GANHOU !!!");
	}
	else{
		printf("ERROU! TENTE NOVAMENTE.");
	}
}
