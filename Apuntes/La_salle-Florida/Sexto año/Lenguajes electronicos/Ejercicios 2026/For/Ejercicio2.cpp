/*Usando FOR, escribí el programa que muestre en pantalla la tabla de multiplicar del número 6. Deberá mostrar:
6*0=0
6*1=6
6*2=12
Etc.*/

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
	int tabla=6,cont,res;
	printSlow("Tabla del ");printf("%i :\n",tabla);
	for(cont=0;cont<=10;cont++){
		res=cont*tabla;
		printf("%i*%i = %i\n",tabla,cont,res);
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
