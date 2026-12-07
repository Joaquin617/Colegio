/*Creá el programa que calcule el promedio de los números cargados en una tabla
de 15 elementos reales. Cada vez que el usuario ingresa un número de la tabla,
debe mostrar con un mensaje cuántos elementos faltan para llegar al final del
arreglo. Esto resolvelo restando punteros.*/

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
#define TAMANO 15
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
void salir(){
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
	exit(0);//Finaliza el programa sin importar si esta en una funcion o no.
}
int espacioBacio(float *inicio,float *actual){
	float *punt1,*punt2;
	int espacio_libre;
	punt2=inicio + TAMANO-1;//Aunta a la ultima posicion
	punt1=actual;//Apunta a donde esta el /0.
	espacio_libre=punt2-punt1;
	return espacio_libre;
}
float promedio(float *arreglo){
	float resultado;
	for(int cont=0;cont<TAMANO;cont++){
		resultado=resultado+arreglo[cont];
	}
	resultado=resultado/TAMANO;
	return resultado;
}
int main(){
	float arreglo[TAMANO];
	printSlow("En este programa va a poder ingresar hasta 15 numeros y ver en cada ingreso el promedio y cuantos espacios libres quedan.\n");
	for(int cont=0;cont<TAMANO;cont++){
		printSlow("Ingrese el num ");printf("%i: ",cont+1);
		scanf("%f",&arreglo[cont]);
		printSlow("    -    El espacio libre es: ");printf("%i\n",espacioBacio(arreglo,&arreglo[cont]));
	}
	printSlow("El promedio de todos los numeros ingresados hasta ahora es: ");printf("%f\n",promedio(arreglo));
	salir();
}
