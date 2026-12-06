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
int segundos=0,minutos=0,horas=0;

int main(){
	do{
		do{
			do{
				printf("%.2i : %.2i : %.2i",horas,minutos,segundos);
				Sleep(10);
				system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
				segundos=segundos+1;
			}while(segundos<60);
			segundos=0;
			minutos=minutos+1;
		}while(minutos<60);
		minutos=0;
		horas=horas+1;
	}while(horas<24);
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);
}
