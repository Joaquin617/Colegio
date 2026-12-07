/*Escribí un programa que pida al usuario 5 números, los guarde en una tabla, calcule su
promedio y después muestre en pantalla el promedio y los datos tecleados.*/

#include <stdio.h>
#include <stdlib.h>
#include <windows.h> //Para texto lento
#include <cstdlib> // Required for system()
#include <iostream> // For console output (optional)
#include <string.h> //Para comparar palabras

main(){
	int cont;
	float num[5],promedio;
	printf("Ingrese 5 numeros para sacar su promedio y luego verlos.\n");
	for(cont=0;cont<5;cont++){
		printf("Ingrese el numero %i: ",cont+1);
		scanf("%f",&num[cont]);
		promedio=promedio+num[cont];
	}
	promedio=promedio/5;
	printf("Los numeros ingresados son: \n");
	for(cont=0;cont<5;cont++){
		printf("Ingreso el numero %i: ",cont+1);
		printf("%.5f\n",num[cont]);
	}
	printf("El promedio de todos los numeros ingresados es: %.5f\n",promedio);
	
}
