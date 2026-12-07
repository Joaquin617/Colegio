#include <stdlib.h> //Librerias
#include <stdio.h>
#include <windows.h>
#include <cstdio>
#include <iostream>

int num,limite,condicion_menor,condicion_mayor,ingreso; //Declaracion de variables.

int main(){

	printf("El programa va a comparar tantos numeros ebteros como sean ingresados. \
La cantidad la puede determinar el usuario con el primer numero.\
Al final va a mostrar el mas grande de ellos y el menor."); //Explicacion del program para el usuario.
	printf("Ingrese un numero: ");
	scanf("%i",&limite); //Ingresamos la cantidad e numeros que vamos a pedir, incluyo este
	
	condicion_mayor=limite; //	Creamos las condiciones de mayor y menor.
	condicion_menor=limite;
	
	for(num=1;num<limite;num++){ //Condiciones del bucle
		printf("Ingrese un numero: ");
		scanf("%i",&ingreso); //Los otros numeros que vamos a pedir
		if(ingreso>condicion_mayor){
			condicion_mayor=ingreso; //Condicion de mayor
		}
		if(ingreso<condicion_menor){
			condicion_menor=ingreso; //Condicion de menor
		}
/*Use doble if y no if else porque me resulto mas comodo o simple la mecanica.*/
	}
	//Fin del programa
	printf("El mayor de los numeros ingresados es: %i\n",condicion_mayor);
	printf("El menor de los numeros ingresados es: %i\n",condicion_menor);
	
	//Cortecia
	Sleep(3000);
	printf("El programa va a terminar");
}
