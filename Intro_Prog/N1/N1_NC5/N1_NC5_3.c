#include <stdio.h>

int main () {
char nome[20] = "Cristina";
int idade = 25;
float altura = 1.63;
double saldoBancario = 12345.67;
char inicial = 'C';

printf("nome: %s\n", nome);
printf("Idade: %d anos\n", idade);
printf("Altura: %.2f metros\n", altura);
printf("Saldo Bancário: %.2f reais\n", saldoBancario);
printf("Inicial do Nome: %c\n", inicial);

return 0;
}