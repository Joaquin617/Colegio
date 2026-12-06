/*Hacé un programa que realice las siguientes acciones en el orden que se describen:

? Muestre en pantalla una línea de asteriscos.
? Pida un número y muestre el cuadrado.
? Muestre en pantalla una línea de asteriscos.
? Pida dos números y muestre la suma.
? Muestre en pantalla una línea de asteriscos.
Podés mostrar cada línea de asteriscos con distintos colores.
Hacelo utilizando las funciones “mostrar_asteriscos”, “cuadrado” y “suma” de los ejercicios
anteriores.*/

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

float ingreso,ingreso_1,ingreso_2,suma_res;

void mostrar_asteriscos(){
	printf("********************************************************************************************************\n");
}
void cuadrado(){
	printSlow("Ingrese un numero para hayar su cuadrado.\n");
	scanf("%f",& ingreso);
	ingreso_1=ingreso*ingreso;
	printSlow("El cuadrado del numero ingresado (");printf("%f",ingreso);printSlow(")es: ");printf("%f\n",ingreso_1);
}

void suma(){
	printSlow("Ingrese un numero para sumarlo a otro:");
	scanf("%f",& ingreso_1);
	printSlow("Ingrese el segundo numero para sumarlo al primero:");
	scanf("%f",& ingreso_2);
	suma_res=ingreso_1+ingreso_2;
	printSlow("La suma de los numeros ingresados es:");printf("%f\n",suma_res);
}

int main(){
	mostrar_asteriscos();
	cuadrado();
	mostrar_asteriscos();
	suma();
	mostrar_asteriscos();
}
