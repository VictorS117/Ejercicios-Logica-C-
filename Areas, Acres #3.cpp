#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int Acres;	
	float Hectareas;
	printf ("Defina el numero de Acres: ");
	scanf ("%d", &Acres);
	Hectareas=Acres*0.4046;
	printf ("%d Acres son igual a %f mts² de Hectarea", Acres, Hectareas);
	return 0;
}
