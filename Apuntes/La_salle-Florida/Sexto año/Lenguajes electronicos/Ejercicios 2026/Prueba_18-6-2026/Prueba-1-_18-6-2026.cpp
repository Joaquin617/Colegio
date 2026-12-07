#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <cstdio>
#include <iostream>
#include <string.h>

int main(){
	int num[10],num_mayor=0,num_menor,cont=0;
	printf("Ingrese diez numeros enteros para compararlos y ver cual es el mayor de ellos y el menor:\n");
	for(cont=0;cont<10;cont++){
		printf("Ingrese num %i: ",cont+1);
		scanf("%i",&num[cont]);
		if(num_mayor<num[cont]){
			num_mayor=num[cont];
		}
		if(num_menor>num[cont]||cont==0){
			num_menor=num[cont];
		}
	}
	printf("El mayor de los numeros ingresados es %i y el menor %i.\n",num_mayor,num_menor);
}
