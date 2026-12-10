#include <iostream>
#include <math.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int Radio, Altura;
	float Area, Volumen;
	printf ("Ingrese el valor del Radio: ");
	scanf("%d", &Radio);
	printf ("Ingrese el valor de la Altura: ");
	scanf("%d", &Altura);
	printf("--------------------------------------------------\n");
	Area=2*M_PI*Radio*(Altura+Radio);
	Volumen=M_PI*(pow(Radio,2))*Altura;
	printf ("El area del Cilindro es: %f cm \n", Area);
	printf ("El volumen del cilindro es: %f cm \n", Volumen);
	return 0;
}
