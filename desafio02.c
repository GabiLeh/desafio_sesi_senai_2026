#include <stdio.h>
#include <windows.h>
void main (){
	SetConsoleOutputCP(CP_UTF8);
    float peso, multa;
	printf("Digite o peso total \n");
	scanf("%3f", &peso);
	multa = (peso - 50) * 4;
	if (peso > 50) {
		printf("%f é a multa a ser paga", multa);
	} else {
		printf("Não há multa a ser paga");
	}getch();
}