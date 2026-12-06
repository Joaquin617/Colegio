/*Utilizando la sentencia Do - While, escribí el programa que vaya sumando los números
ingresados por el usuario y vaya mostrando el resultado en pantalla. El programa tiene
que terminar cuando el usuario ingresa un número negativo o cero.*/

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
int num,num1=0,num2,digitos;

int main(){
	printSlow("Este programa suma los números ingresados por el usuario y va mostrando el resultado en pantalla. \
El programa tiene que terminar cuando el usuario ingresa un número negativo o cero.\nIngrese un numero entero: ");
	scanf("%i",&num);
	if(num>0){
		do{
			printSlow("Ingrese un numero entero: ");
			scanf("%i",&num1);
			if(num1>0){
				num2=num+num1;
				printf("%i + %i= %i\n",num,num1,num2);
				num=num2;
			}
			else{
				printSlow("El programa va a terminar en 3 segundos.\n");
				Sleep(3000);
				return(0);
			}	
		}while(num>0);
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);
}
