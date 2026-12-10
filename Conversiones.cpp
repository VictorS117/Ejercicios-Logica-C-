#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int Pies, Kilos; 	
	float Metros, Libras;
	printf("Ingrese el numero de Pies: ");
	scanf("%d", &Pies);
	Metros=Pies*0.3048; 
	printf ("%d Pies es igual a %f Metros\n" ,Pies, Metros);
	printf ("----------------------------------------------\n");
	printf ("Ingrese el numero de Kilos: ");
	scanf ("%d", &Kilos);
	Libras=Kilos*2.2046; 
	printf ("%d Kilos es igual a %f Libras\n" ,Kilos, Libras);
	return 0;
}
