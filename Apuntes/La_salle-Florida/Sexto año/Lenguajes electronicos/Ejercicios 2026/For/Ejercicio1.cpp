/*Escribí el programa que muestre en pantalla los números del 1 al 100 usando un bucle FOR.*/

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

main(){
	int cont;
	for(cont=1;cont<=100;cont++){
		printf("%d\n",cont);
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
