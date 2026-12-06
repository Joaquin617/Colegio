/*Realizá el programa que calcule el cuadrado de un número ingresado por el usuario a través
de una función llamada “cuadrado”. Para guardar el número en memoria usá una variable
global.*/

// Declaracion de librerias:

#include <stdio.h> //Librerias basicas
#include <stdlib.h> //Librerias basicas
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

float ingreso,ingreso_1;

void cuadrado(){
	ingreso_1=ingreso*ingreso;
}
int main(){
	printSlow("Ingrese un numero para hayar su cuadrado.\n");
	scanf("%f",& ingreso);
	cuadrado();
	printSlow("El cuadrado del numero ingresado (");printf("%f",ingreso);printSlow(")es: ");printf("%f\n",ingreso_1);
	
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
}
