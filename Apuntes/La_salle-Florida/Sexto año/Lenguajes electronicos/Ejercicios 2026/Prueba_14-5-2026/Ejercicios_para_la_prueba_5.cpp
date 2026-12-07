/*Escribí el programa que sume entre sí los números correspondientes a las cifras de un
número entero ingresado por el usuario. Si se ingresa el 123, tiene que hacer: 1+2+3.
Resolvelo usando Do – While.*/

#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <iostream>
#include <cstdlib>

int num,res,cifras,suma=0;

int main(){
	printf("Este programa suma las cifras de un numero mayor a cero (no colocar ceros delante):\n");
	scanf("%d",&num); //Puse la d en lugar de la i para indicar que esta en base diez.
	printf("Ingreso %i ",num);
	res=num;
	do{
		res=num%10;
		num=num/10;
		cifras++;
		suma=suma+res;
		//printf("%i    %i    ",res,suma);
		
	}while(num>0);
	printf("y tiene %i cifras, la suma de ellas es %i.\n",cifras,suma);
}
