#include <stdio.h>
#include <windows.h>
void main() {
		SetConsoleOutputCP(CP_UTF8);
    float preco, total = 0, dp, desconto, totalpagar;
    int qtd;
    char resp;
    do {
        printf("Digite o preço do produto: ");
        scanf("%f", &preco);
        printf("Digite a quantidade: ");
        scanf("%d", &qtd);
        total = total + (preco * qtd);
        printf("Mais algum produto (s/n)? ");
        scanf(" %c", &resp);
    } while (resp == 's' || resp == 'S');
    printf("O total de seu orçamento é: %.2f\n", total);
    printf("Informe a porcentagem de desconto: ");
    scanf("%f", &dp);
    desconto = total * (dp / 100);
    totalpagar = total - dp;
    printf("Valor do desconto:  %.2f %%\n", dp);
    printf("Total a pagar: R$ %.2f\n", totalpagar);
	getch();
}