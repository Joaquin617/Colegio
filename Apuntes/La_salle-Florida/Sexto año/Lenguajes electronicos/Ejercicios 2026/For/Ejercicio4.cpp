/*Usando FOR, escribí el programa que muestre el abecedario de la Z a la A.*/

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
	printSlow("Este es el abecedario de la \"z\" a la \"a\" en minuscula:\n");
	for(letra=122;letra>=97;letra--){
		printf("- %c\n",letra);
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
