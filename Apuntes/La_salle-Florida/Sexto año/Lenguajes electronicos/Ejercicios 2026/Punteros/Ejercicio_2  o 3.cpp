/*Escribí el programa que cambie el valor de dos variables de tipo entera accediendo
a las mismas a través de un puntero. Debe mostrar en pantalla el valor de las
variables antes y después de cambiarles el valor.*/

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
int main(){
	int num1=15,num2=10,temporal;
	int *punt1,*punt2;

	printSlow("Este es el contenido de la variable entera num1: ");printf("%i\n",num1);
	printSlow("Este es el contenido de la variable entera num2: ");printf("%i\n",num2);
	punt1=&num1;//Guardo el contenido de num1 en el puntero.
	punt2=&num2;
	printSlow("Este es el contenido del puntero punt1: ");printf("%i\n",*punt1);
	printSlow("Este es el contenido del puntero punt2: ");printf("%i\n",*punt2);
	temporal=*punt2;
	*punt2=*punt1;
	*punt1=temporal;
	printSlow("Este es el contenido de la variable entera num1: ");printf("%i\n",*punt1);
	printSlow("Este es el contenido de la variable entera num2: ");printf("%i\n",*punt2);
	
}
