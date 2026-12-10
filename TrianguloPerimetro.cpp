#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int A, B, C;
	float Perimetro;
	printf("Longitud del lado A: ");
	scanf("%d",&A);
	printf("Longitud del lado B: ");
	scanf("%d",&B);
	printf("Longitud del lado C: ");
	scanf("%d",&C);
	Perimetro=A+B+C;
	printf("El perimetro es %f ", Perimetro);
	return 0;
}
