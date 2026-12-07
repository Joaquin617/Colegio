/*Usando Do – While, escribí el programa que muestre en pantalla un reloj con segundos,
minutos y horas.*/

#include <stdlib.h>
#include <cstdlib>
#include <windows.h>
#include <iostream>
#include <stdio.h>

int main(){
	int segundos=0,minutos=0,horas=0;
	
	do{
		do{
			do{
				printf("%.2i : %.2i : %.2i",horas,minutos,segundos);
				Sleep(1000);
				system("cls");
				segundos++;
			}while(segundos<60);
			segundos=0;
			minutos++;
		}while(minutos<60);
		minutos=0;
		horas++;
	}while(horas<24);
}
