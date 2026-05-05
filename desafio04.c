#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int hora;
	float phora, salariobruto, salarioliq, ir, inss, sindicato, todos;
	printf ("Digite a sua carga horária, excluindo os minutos, ex.: 30 minutos  ");
	scanf(" %d", &hora);
	printf("Digite o quanto você ganha por hora   ");
	scanf(" %f", &phora);
	salariobruto = hora * phora;
	inss = salariobruto * 8 / 100;
	ir = salariobruto *  11 / 100;
	sindicato = salariobruto * 5 / 100;
	todos = inss + ir + sindicato;
	salarioliq = salariobruto - todos;
	printf("Salário bruto R$ %.2f \n", salariobruto);
	printf("O INSS é R$ %.2f \n", inss);
	printf("O IR é R$ %.2f \n", ir);
	printf("O sindicato é R$ %.2f \n", sindicato);
	printf("Salário líquido R$ %.2f \n", salarioliq);
	getch();
}
