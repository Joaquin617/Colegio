/*Creá el programa que muestre el abecedario de la A a la Z. Resolvelo usando FOR.*/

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
	char letra;
	printSlow("Este es el abecedario de la \"a\" a \"z\" en minuscula:\n");
	for(letra=97;letra<=122;letra++){
		printf("- %c\n",letra);
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
