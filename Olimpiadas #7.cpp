#include <iostream>
#include <math.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int Centesimas, Segundos, Minutos, Metros;
	float Tsegundos, Vms, Vkm;
	printf("Ingres los Centesimas: ");
	scanf("%d",&Centesimas);
	printf("Ingres los Segundos: ");
	scanf("%d",&Segundos);
	printf("Ingres los Minutos: ");
	scanf("%d",&Minutos);
	printf("Ingrese la cantidad recorrida en Metros: ");
	scanf("%d", &Metros);
	printf("-----------------------------------\n");
	Tsegundos=(Minutos*60+Segundos+(Centesimas/100));
	Vms=(Metros/Tsegundos);
	Vkm=Vms*3.6;
	printf("El tiempo es: %f (s)\n",Tsegundos);
	printf("La velocidad en Metros es: %f \n", Vms);
	printf("La velocidad en Kilometros es: %f ", Vkm);
	return 0;
}
