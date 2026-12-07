#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <cstdio>
#include <iostream>
#include <string.h>

int main(){
	float num[20];
	float numC;
	int cont=0,contI=0;
	
	printf("Ingrese veinte numeros para compararlos con otro y ver cuantas veces aparece el segundo:\n");
	for(cont=0;cont<20;cont++){
		printf("Ingrese num %i: ",cont+1);
		scanf("%f",&num[cont]);
	}
	printf("Ingrese el segundo numero para compararlo con el resto:\n");
	scanf("%f",&numC);
	//printf("%i",numC);
	for(cont=0;cont<20;cont++){
		if(num[cont]==numC){
			contI++;		
		}
	}
	printf("De los veinte numeros ingresados y comparados con %f, este aparece %i veces.\n",numC,contI);
}
