#include <iostream>
#include <math.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int A, B;
	float AreaBase, AreaLeteral, Volumen;
	printf("Ingrese la longitud del lado A: ");
	scanf("%d", &A);
	printf("Ingrese la longitud del lado B: ");
	scanf("%d", &B);
	printf("-------------------------------------------------\n");
	AreaBase=(pow(A+B, 2));
	AreaLeteral=(pow(AreaBase, 4));
	Volumen=(pow(A,3));
	printf("El valor del Area de la Base es: %f \n", AreaBase);
	printf("El valor del Area Lateral es: %f \n", AreaLeteral);
	printf("El valor del Volumen es: %f ", Volumen);
	return 0;
}
