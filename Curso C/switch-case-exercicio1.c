#include <stdio.h>

int main (){
	int menu;
	
	printf("Escolha um de nossos lanches. \n================================= \n 1. Hamburger \n 2. Cachorro Quente \n 3. Pizza \n 4. Sair \n================================= \nDigite o numero do lanche desejado: ");
	scanf("%d", &menu);
	
	switch (menu) {
		case 1:
		printf("Anotamos o pedido e iremos preparar. ");
		break;
		case 2:
		printf("Anotamos o pedido e iremos preparar. ");
		break;
		case 3:
		printf("Anotamos o pedido e iremos preparar. ");
		break;
		case 4:
		printf("Encerrando pedido... ");
		break;
		default:
		printf ("Opcao invalida");	
	}
	
	
	return 0;
}
