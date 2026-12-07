/*Usando bucles FOR, escribí el programa que muestre en pantalla un reloj con
segundos, minutos y horas.*/

#include <stdlib.h>
#include <stdio.h>
#include <cstdlib>
#include <windows.h> //Para texto lento
#include <iostream> // For console output (optional)

int main(){
	int segundos=0,minutos=0,horas=0;
	
	for(horas=0;horas<=23;horas++){
		for(minutos=0;minutos<60;minutos++){
			for(segundos=0;segundos<60;segundos++){
				printf("%.2i : %.2i : %.2i\n",horas,minutos,segundos);
				Sleep(1000);
				system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
			}
		}
	}
}
