/*Escribí el programa que muestre en pantalla todos los múltiplos de 2 desde un número
ingresado por el usuario hasta un número también ingresado por el usuario. Resolvelo
usando while.*/

#include <stdio.h>
#include <stdlib.h>
#include <iostream>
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
int inicioa,fina,res,inicio,fin;

int main(){
	printSlow("Este programa da todos los numeros multiplos de dos entre dos numeros que establece el usuario.\nIngrese el numero de inicio, debe ser entero: ");
	scanf("%i",&inicioa);
	printSlow("Ingrese el numero de fin, tambien debe ser entero: ");
	scanf("%i",&fina);
	inicio=inicioa;
	fin=fina;
	res=inicio%2;
	if(res==0){
		miEtiqueta: // Esta es la etiqueta
		while(inicio<=fin){
			printf("%i\n",inicio);
			inicio=inicio+2;
		}
	}
	else{
		inicio=inicio+1;
		goto miEtiqueta; // Salta a la línea con miEtiqueta
	}
	printSlow("\nSe ingresaron todos los numeros multiplos de dos entre: ");printf("%i ",inicioa);printSlow("y ");printf("%i\n",fina);
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);
}
