/*Usando while, escribí el programa que muestre en pantalla un reloj con segundos,
minutos y horas. Debe mostrarla en la parte superior izquierda de la ventana de
comandos en el siguiente formato: HH:MM:SS.*/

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
int horas=0,minutos=0,segundos=0;

int main(){
	while(horas<24){
		while(minutos<60){
			while(segundos<60){
				segundos=segundos+1;
				printf("%.2i : %.2i : %.2i",horas,minutos,segundos);
				Sleep(1000);
				system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
			}
			segundos=0;
			minutos=minutos+1;
		}
		minutos=0;
		horas=horas+1;
	}
	printSlow("El programa va a terminar en.\n");
}
