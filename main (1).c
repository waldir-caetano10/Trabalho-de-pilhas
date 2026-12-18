#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "ordenador.c"
int main()
{
	setlocale(LC_ALL,"");
	Pilha *Piddy=criar();
	
	int num;
	
	printf("Digite todos os números que desaja colocar na pilha!!!\n");
	printf("ATT: Digite 0 para terminar a leitura!\n");
	do{
		scanf("%d",&num);
		Piddy= push(Piddy,num);
	}while(num!=0);
	imprimir(Piddy);
	printf("***** Números ordenados de forma crescente!! *****\n");
	Piddy= ordenar(Piddy);
	imprimir(Piddy);
	free(Piddy);
	return 0;
}