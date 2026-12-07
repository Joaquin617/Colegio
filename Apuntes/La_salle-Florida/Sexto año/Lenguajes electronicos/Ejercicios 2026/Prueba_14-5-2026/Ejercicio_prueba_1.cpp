#include <stdlib.h> //Librerias
#include <stdio.h>
#include <windows.h>
#include <cstdio>
#include <iostream>

int ingreso,pares,impares=1; //Declaracion de variables.

int main(){

	printf("Ingrese numneros enteros, el programa terminara cuando ingrese un numero mayor a 20 (con el 20 no termina), menor o igual que cero.\
Ademas, al final del programa imprime en pantalla la suma de los numeros pares y el producto de los impares: "); //Explicacion del program para el usuario.
	do{
		scanf("%i",&ingreso); //Ingreso del usuario
		if(ingreso>0 && ingreso<=20){ //Previene usar un numero que no cumple la condicion
			if(ingreso%2==0){ //Si son pares
				pares=pares+ingreso;
			}else{ //Si son impares
				impares=impares*ingreso;
			}
		}
		
	}while(ingreso>0 && ingreso<=20); //Condicion
	//Impresion de variables
	printf("Suma de numeros pares: %i\n",pares); 
	printf("Producto de numeros impares (si es uno, es posible que el primer numero que haya ingresado no cumpla con la condicion): %i\n",impares);
	//Cortecia
	Sleep(3000);
	printf("El programa va a terminar");
}
