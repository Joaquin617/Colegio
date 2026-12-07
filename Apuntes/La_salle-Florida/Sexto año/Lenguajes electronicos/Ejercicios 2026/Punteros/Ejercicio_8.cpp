/*Escribí el programa que pida ingresar un texto y lo guarde en un arreglo de 100
elementos. Cuando el usuario presione enter, debe mostrar cuantos caracteres
faltan para llegar al final del arreglo. Para saber cuántos elementos faltan para el
final usá resta de punteros.*/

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
#define TAMANO 100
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
int main(){
	char arreglo[TAMANO];
	char *punt1,*punt2;
	int espacio_libre;
	printSlow("Ingrese una cadena de texto de hasta 100 caracteres: \n");
	gets(arreglo); //Scanea el arreglo incluyendo espacios, no corta con espacio.
	punt2=&arreglo[TAMANO];
	punt1=&arreglo[strlen(arreglo)];//Apunta a donde esta el /0.
	espacio_libre=punt2-punt1;
	printSlow("El espacio disponible son: ");printf("%i",espacio_libre);printSlow(" caracteres.");
	salir();
}
