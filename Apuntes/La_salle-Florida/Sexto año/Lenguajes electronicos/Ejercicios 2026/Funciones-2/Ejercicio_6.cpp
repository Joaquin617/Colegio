/*Creá una función que reciba un número cualquiera y que devuelva como resultado la suma
de todos sus dígitos.*/

// Declaracion de librerias:

#include <stdio.h> //Librerias basicas
#include <stdlib.h> //Librerias basicas
#include <windows.h> //Para texto lento
#include <cstdlib> // Required for system()
#include <iostream> // For console output (optional)
#include <string.h> //Para comparar palabras

// Funcion para que imprima lento (Gracias ChatGPT)
void printSlow(const char* text) {
    while (*text) {
        printf("%c", *text);
        fflush(stdout);  // Imprimir de una
        Sleep(30);      // 80 milliseconds delay
        text++;
    }
}
//Variables globales:
char ingreso_1[100],comparar;
//Funciones:
int suma_caracteres(int num_ingresado){
	int num_final=0,num_intermedio=0;
	do{
		num_intermedio=num_ingresado%10;
		num_final=num_final+num_intermedio;
		num_ingresado=num_ingresado/10;
	}while(num_ingresado>0);
	return num_final;
}
int main(){
	int num=0;
	while(true){
		printSlow("Ingrese un numero entero para ver la suma de sus cifras: ");
		scanf("%i",&num);
		printSlow("La suma de las cifras de un numero es: ");printf("%i\n",suma_caracteres(num));
	}
}
