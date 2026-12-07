/*Usando bucles FOR, realizá un programa que muestre una salida de 20
líneas de este tipo:
1
1 2
1 2 3
1 2 3 4*/

#include <stdlib.h>
#include <iostream>
#include <windows.h>
#include <stdio.h>
#include <cstdio>

int lineas,columnas;

int main(){
	for(lineas=1;lineas<22;lineas++){
		for(columnas=1;columnas<lineas;columnas++){
			printf("%i ",columnas);
		}
		printf("\n");
	}
}
