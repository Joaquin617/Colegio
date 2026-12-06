/*Escribí el programa que muestre en pantalla los números del 1 al 1000 usando while.*/

// Declaracion de librerias:

#include <stdio.h> //Incluye librerias
#include <stdlib.h> //Incluye librerias
#include <iostream> //Incluye librerias
#include <string> //Incluye librerias

int cont,print;

int main(){
	printf("Programa que muestre en pantalla los numeros del 1 al 1000 usando while.\n");
	cont=0;
	while(cont<=1000){
		printf("%.0i\n",cont);
		cont=cont+1;
	}
}
