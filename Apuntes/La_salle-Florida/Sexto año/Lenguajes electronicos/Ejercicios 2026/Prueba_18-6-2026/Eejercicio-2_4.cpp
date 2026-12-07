/*Escribí el programa que permita mostrar las 4 notas de 3 alumnos distintos
a pedido del usuario. Pedirá ingresar el número de alumno y mostrará sólo
las notas de ese. Resolvelo usando un arreglo unidimensional. Las notas
las carga el usuario.
Ídem anterior pero ahora usando un arreglo bidimensional.*/

#include <stdlib.h>
#include <windows.h>
#include <iostream>
#include <string.h>
#include <cstdlib>
#include <stdio.h>

int main(){
	int cont,cont1,visua_alum=1;
	int alumnos=3,notas=4;
	float calificaciones[alumnos][notas];
	for(cont=0;cont<alumnos;cont++){
		printf("Ingrese las notas para el alumno %i:\n",cont+1);
		for(cont1=0;cont1<notas;cont1++){
			printf("Nota %i: ",cont1+1);
			scanf("%f",&calificaciones[cont][cont1]);
		}
	}
	while(visua_alum<=alumnos && visua_alum>0){
		printf("Ingrese el numero de alumno para ver sus notas:");
		scanf("%i",&visua_alum);
		for(cont1=0;cont1<notas;cont1++){
			printf("Nota %i: ",cont1+1);
			printf("%f\n",calificaciones[visua_alum-1][cont1]);
		}
	}
}
