/*Escribí el programa que tenga una función llamada “incremento” y que incremente
en uno el valor de los diez elementos de un vector de enteros. El arreglo se declara
en main y se le pasa a la función por referencia.*/

// Declaracion de librerias:
#include <stdio.h> //Librerias basicas
#include <stdlib.h> //Librerias basicas
#include <windows.h> //Para texto lento
#include <cstdlib> // Required for system()
#include <iostream> // For console output (optional)
#include <string.h> //Para comparar palabras
#include <time.h> //la usamos para acceder al reloj de la maquina y sacar un numero semi aleatorio de ahi.
#include <cmath> //Necesaria para pow
#include <cmath> //Necesaria para sqrt
#include <time.h> //la usamos para acceder al reloj de la maquina y sacar un numero semi aleatorio de ahi.

//Declaracion de definiciones:
#define TAMANO 10
// Funcion para que imprima lento (Gracias ChatGPT)
void printSlow(const char* text) {
    while (*text) {
        printf("%c", *text);
        fflush(stdout);  // Imprimir de una
        Sleep(30);      // 80 milliseconds delay
        text++;
    }
}
//Funciones:
void incremento(int *arreglo){
	int cont=0;
	for(cont=0;cont<TAMANO;cont++){
		arreglo[cont]++;
	}
}
int main(){
	int arreglo[TAMANO],cont;
	printSlow("Este programa agarra un arreglo de 10 numeros enteros e incrementa uno cada uno de ellos en una funcion dedicada usando punteros.\n");
	for(cont=0;cont<TAMANO;cont++){
		printSlow("Ingrese el num ");printf("%i: ",cont+1);
		scanf("%i",&arreglo[cont]);
	}
	for(cont=0;cont<TAMANO;cont++){
		printSlow("Num ");printf("%i = ",cont+1);printf("%i\n",arreglo[cont]);
	}
	printSlow("Numeros despues de la funcion:\n");
	incremento(arreglo);
	for(cont=0;cont<TAMANO;cont++){
		printSlow("Num ");printf("%i = ",cont+1);printf("%i\n",arreglo[cont]);
	}
}
