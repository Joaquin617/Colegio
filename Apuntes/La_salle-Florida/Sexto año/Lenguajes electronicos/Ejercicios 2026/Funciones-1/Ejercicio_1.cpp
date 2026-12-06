/*Escribí un programa que tenga una función llamada “mostrar_asteriscos” que muestre una
línea de asteriscos en pantalla.*/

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

void mostrar_asteriscos(){
	printf("********************************************************************************************************\n");
}
int main(){
	mostrar_asteriscos();
	
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
}
