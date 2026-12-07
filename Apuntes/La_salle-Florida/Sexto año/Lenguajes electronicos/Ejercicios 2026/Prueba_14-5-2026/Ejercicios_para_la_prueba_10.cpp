/*Usando bucles FOR, realizá un programa que muestre una salida de 20
líneas de este tipo:
1
1 2
1 2 3
1 2 3 4*/

#include <stdlib.h>
#include <stdio.h>
#include <cstdio>
#include <windows.h>
#include <iostream>

int lineas,columnas,cont;

int main(){
	for(lineas=20;lineas>0;lineas--){
		for(columnas=20;columnas>=lineas;columnas--){
			printf("%i ",columnas);
			if(columnas==1){
				for(lineas=20;lineas>0;lineas--){
					for(columnas=20;columnas>=lineas;columnas--){
						printf("%i ",columnas);	
					}
					printf("\n");
				}
			}
		}
		printf("\n");
	}
	for(lineas=20;lineas>0;lineas--){
		for(columnas=1;columnas<=lineas;columnas++){
			printf("%i ",columnas);
		}
		printf("\n");
	}
}
