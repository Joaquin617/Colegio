/*Utilizando la sentencia while, escribí el programa que vaya sumando los números
ingresados por el usuario y vaya mostrando el resultado en pantalla. El programa tiene
que terminar cuando el usuario ingresa un número negativo.*/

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
int num=1,num1=1;

int main(){
	
	printSlow("Ingrese un numero para sumarlo a los siguientes.\n");
	scanf("%i",&num);
	
	if(num>0){
		while(num1>0){
			printSlow("Ingrese un numero para sumarlo.\n");
			scanf("%i",&num1);
			num=num1+num;
		}
	}
	printSlow("La suma de todos los numeros ingresados es: ");printf("%i",num);
}
