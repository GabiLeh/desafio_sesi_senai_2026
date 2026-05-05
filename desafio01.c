#include <stdio.h>
#include <windows.h>
void main (){
	SetConsoleOutputCP(CP_UTF8);
	char nome[20];
	float altura, imc;
	int peso;
	printf("Digite seu nome\n");
	scanf("[^\n]", &nome);
	fflush(stdin);
	printf("Digite sua altura\n");
	scanf("%3f", &altura);
	fflush(stdin);
	printf("Digite seu peso, sem casas decimais\n");
	scanf("%d", &peso);
	imc = peso / (altura * altura);
	if (imc <= 15.5){
		printf("Você está abaixo do peso");
	}else if (imc >= 18.6 && imc < 24.9) {
		printf("Você está no peso ideal");
	} else if (imc >= 25 && imc < 29.9){
		printf("Você está sobrepeso");
	} else if (imc >= 30 && imc < 34.9){
		printf("Você está com obesidade I");
	} else if (imc >= 35 && imc < 39.9){
		printf("Você está com obesidade II");
	} else if (imc >= 40){
		printf("Você está com obesidade III");
	}getch();
}