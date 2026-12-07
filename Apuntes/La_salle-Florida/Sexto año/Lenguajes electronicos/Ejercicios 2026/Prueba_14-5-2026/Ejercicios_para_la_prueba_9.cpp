/*Escribí el programa que muestre la tabla de multiplicar de un número
ingresado por el usuario. Resolvelo usando FOR.*/

#include <stdlib.h>
#include <windows.h>
#include <stdio.h>
#include <cstdio>
#include <iostream>

int main(){
	int producto,tabla,cont=1;
	while(true){
		printf("Ingrese el numero del cual quiere conocer su tabla de multiplicar: ");
		scanf("%i",&tabla);
		//intf("%i",tabla);
		for(cont=0;cont<=10;cont++){
	//printf("entro");
			producto=tabla*cont;
			printf("%i x %i = %i \n",tabla,cont,producto);
		}
	}
}
