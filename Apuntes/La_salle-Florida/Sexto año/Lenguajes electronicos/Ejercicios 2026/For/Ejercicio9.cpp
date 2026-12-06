/*Usando bucles FOR, escribí el programa que muestre en pantalla un reloj con
segundos, minutos y horas.*/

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
	int horas=0,minutos=0,segundos=0,cont;
	for(horas=0;horas<=60;horas++){
		for(minutos=0;minutos<=60;minutos++){
			for(segundos=0;segundos<=60;segundos++){
				SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),segundos);
				printf("%.2i : %.2i : %.2i",horas,minutos,segundos);
				Sleep(1000);
				system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
			}
		}
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
