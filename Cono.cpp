#include <iostream>
#include <math.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int Radio, Generatriz, Altura;
	float Abase, Alateral, Atotal, Volumen;
	printf("Define el valor del Radio: ");
	scanf("%d", &Radio);
	printf("Define el valor de la Generatriz: ");
	scanf("%d", &Generatriz);
	printf("Define el valor de la Altura: ");
	scanf("%d", &Altura);
	printf("-------------------------------------------\n");
	Abase=M_PI*(pow(Radio,2));
	Alateral=M_PI*Radio*Generatriz;
	Atotal=M_PI*Radio*(Generatriz+Radio);
	Volumen=M_PI*(pow(Radio, 2))*Altura/3;
	printf("El area de la base es: %f\n", Abase);
	printf("El area Lateral es: %f\n", Alateral);
	printf("El area total es: %f\n", Atotal);
	printf("El volumen: %f", Volumen);
	return 0;
}
