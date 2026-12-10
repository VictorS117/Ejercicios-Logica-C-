#include <iostream>
#include<math.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int Radio;
	float Area, Volumen;
	printf("Define el Radio de la esfera: ");
	scanf("%d", &Radio );
	printf("---------------------------------------------\n");
	Area=4*M_PI*(pow(Radio, 2));
	Volumen=(1.3)*M_PI*(pow(Radio,3));
	printf("El area de la esfera es igual a %f\n", Area);
	printf("El Volumen de la esfera es igual a %f", Volumen);
	return 0;
}
