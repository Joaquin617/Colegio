/*Ídem ejercicio 4, pero que calcule, a pedido del usuario, la raíz cuadrada o el
cuadrado de un número ingresado. Para los cálculos usá la librería math.h.*/

// Declaracion de librerias:

#include <stdio.h> //Librerias basicas
#include <stdlib.h> //Librerias basicas
#include <windows.h> //Para texto lento
#include <cstdlib> // Required for system()
#include <iostream> // For console output (optional)
#include <string.h> //Para comparar palabras
#include <time.h> //la usamos para acceder al reloj de la maquina y sacar un numero semi aleatorio de ahi.
#include <cmath> //Necesaria para pow
#include <cmath> //Necesaria para sqrt
#include <time.h> //la usamos para acceder al reloj de la maquina y sacar un numero semi aleatorio de ahi.
#include <math.h>//La usamos para el cuadrado y la raiz.

// Funcion para que imprima lento (Gracias ChatGPT)
void printSlow(const char* text) {
    while (*text) {
        printf("%c", *text);
        fflush(stdout);  // Imprimir de una
        Sleep(30);      // 80 milliseconds delay
        text++;
    }
}
//Funciones:

float cuadrado(float *numa){
	float resultado=0;
	resultado=pow(*numa,2);
	return resultado;
}
float raizcua(float *numa){
	float resultado=0;
	resultado=sqrt(*numa);
	return resultado;
}
int main(){
	int arreglo[TAMANO],cont;
	float resultado;

	printSlow("Ingrese un numero para hacer su cuadrado: ");scanf("%f",&num1);fflush(stdin);//Limpia el buffer del teclado
	resultado=cuadrado(&num1);
	printSlow("El cuadrado es: ");printf("%f\n",resultado);
	resultado=raizcua(&num1);
	printSlow("La raiz es: ");printf("%f\n",resultado);
}
