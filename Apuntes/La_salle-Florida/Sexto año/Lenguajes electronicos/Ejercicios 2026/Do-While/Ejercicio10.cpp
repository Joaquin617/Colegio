/*Crea un programa que pida al usuario su código de usuario (un numero entero) y su
contraseña numérica (otro numero entero), y no le permita seguir hasta que introduzca
como código 1024 y como contraseña 4567.*/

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
int usr,contra;

int main(){
	do{
		do{
			printSlow("Ingrese su numero de cuenta.\n");
			scanf("%i",&usr);
			system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
			printf("Ingreso: %i\n",usr);
		}while(usr!=1024);
		printSlow("Ingrese su numero de contrasena.\n");
		scanf("%i",&contra);
		system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
		printf("Ingreso: %i\n",contra);
	}while(contra!=4567);
	printSlow("Ingreso a su cuenta.\n");
	system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);
}
