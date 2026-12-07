/*Escribí el programa que pida al usuario diez números enteros, los guarde y luego muestre los
números ingresados y el mayor de ellos.*/

#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <cstdio>
#include <iostream>
#include <string>

int main(){
	int num[10],cont,num_mayor;
	printf("Ingrese diez numeros enteros para luego verlos y destacar al mayor de ellos:\n");
	for(cont=0;cont<10;cont++){
		printf("Ingrese el numero-%i: ",cont+1);
		scanf("%i",&num[cont]);
		if(num_mayor<num[cont]){
			num_mayor=num[cont];
		}
	}
	printf("El mayor de:\n");
	for(cont=0;cont<10;cont++){
		printf("El numero-%i es %i\n",cont+1,num[cont]);
	}
	printf("Es: %i",num_mayor);
}

