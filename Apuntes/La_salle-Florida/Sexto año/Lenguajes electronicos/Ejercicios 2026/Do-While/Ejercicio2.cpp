/*Realizá el programa que pida al usuario que ingrese su contraseña numérica de 4
dígitos y que termine cuando ingresa la contraseña correcta.*/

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
int cont=1234;

int main(){
	
	printSlow("Ingrese la contraseña de 4 digitos.\n");
	scanf("%i",&cont);
	
	while(cont!=1234){
		system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
		printSlow("Ingrese la contraseña de 4 digitos.\n");
		scanf("%i",&cont);
	}
	
	printSlow("Ingreso a su cuenta.\n");
	Sleep(1000);
	system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);
}
