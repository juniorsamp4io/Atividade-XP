#include <stdio.h>
int main()
{

char  nome [50];
int idade;


printf("Digite seu nome: ");
scanf("%s",nome);

printf("Digite sua idade: ");
scanf("%d",&idade);


printf("\n=== Cadastro realizado com sucesso! ===\n");
printf("Nome: %s\n", nome);
printf("Idade: %d anos\n", idade);

return 0;

}

