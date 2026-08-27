#include <stdio.h>
//#include <stdlib.h>
main(){
	//declaracao de variaveis
	int n1, n2, soma;
	char nome[10];
	
	printf("Digite seu nome ");
	scanf("%s", nome);
	printf("Digite  o primeiro numero ");
	scanf("%d", &n1);
	printf("Digite o segundo numero ");
	scanf("%d", &n2);
	
	soma = n1 + n2;
	
	printf("%s, a soma é: %i", nome, soma);	
}

