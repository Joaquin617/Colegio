/*Escribí el programa que pida ingresar una clave de tres dígitos. Debe pedirla hasta que
se acierte. Resolvelo con Do – While.*/

#include <stdio.h>
#include <stdlib.h>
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
int contra=321;

int main(){
	printSlow("Ingrese la contraseña de 3 digitos: ");
	do{
		scanf("%i",&contra);
		if(contra!=321){
			printSlow("Codigo inccorrecto.Ingreselo nuevamente: ");
		}
	}while(contra!=321);
	printSlow("Ingreso el numero correcto.\n");
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);
}
