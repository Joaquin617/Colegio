/*Escribí el programa que realice la suma de dos números reales ingresados por el usuario y
muestre el resultado en pantalla. La suma la tiene que hacer a través una función llamada
“suma”. Las variables usadas son globales.*/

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

float ingreso_1,ingreso_2,suma_res;

void suma(){
	suma_res=ingreso_1+ingreso_2;
}
int main(){
	printSlow("Ingrese un numero para sumarlo a otro:");
	scanf("%f",& ingreso_1);
	printSlow("Ingrese el segundo numero para sumarlo al primero:");
	scanf("%f",& ingreso_2);
	suma();
	printSlow("La suma de los numeros ingresados es:");printf("%f\n",suma_res);
	
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
}
