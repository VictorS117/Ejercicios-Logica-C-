#include <iostream>
#include<math.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int Radio;
	float Area, Longitud;
	printf("Defina el Radio de la circunferencia: ");
	scanf("%d", &Radio);
	printf("----------------------------------------\n");
	Area=M_PI*(pow(Radio,2));
	Longitud=2*M_PI*Radio;
	printf("El valor del Area es: %f \n", Area);
	printf("El valor de la Longitud es: %f ", Longitud);
	return 0;
}
