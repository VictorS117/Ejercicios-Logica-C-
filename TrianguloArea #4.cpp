#include <iostream>
#include <math.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int A, B, C;
	float Area, Semi;
	printf ("Determine la longitud del lado A: "); 
	scanf("%d", &A);
	printf ("Determine la longitud del lado B: ");
	scanf("%d", &B);
	printf ("Determine la longitud del lado C: ");
	scanf("%d", &C);
	Semi=((A+B+C)/2);
	Area=(Semi*(Semi-A)*(Semi-B)*(Semi-C));
	printf("El area del triangulo es: %f cm", Area);
	return 0;
}
