#include <stdio.h>

int main (){
	
	int idade = 20;
	
	printf("Qual sua idade? ");
	scanf("%d", &idade);
	
	if (idade <= 20){
		printf ("Voce esta autorizado a jogar na categoria sub-20! ");
	}
	else{
		printf("Voce nao pode mais jogar na categoria sub-20, apenas na profissional.");
	}
	
	return 0;
}
