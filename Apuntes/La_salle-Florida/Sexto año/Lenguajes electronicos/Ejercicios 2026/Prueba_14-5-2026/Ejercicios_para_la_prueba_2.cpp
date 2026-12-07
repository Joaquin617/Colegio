/*Usando while, escribí el programa que muestre en pantalla un reloj con segundos,
minutos y horas. Debe mostrarla en la parte superior izquierda de la ventana de
comandos en el siguiente formato: HH:MM:SS.*/

#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <iostream>
#include <cstdlib>

int main(){
	int segundos=0,minutos=0,horas=0;
	
	while(horas<24){
		while(minutos<60){
			while(segundos<60){
				printf("%.2i : %.2i : %.2i",horas,minutos,segundos);
				segundos++;
				Sleep(1000);
				system("cls");
			}
			minutos++;
			segundos=0;
		}
		horas++;
		minutos=0;
	}
}
