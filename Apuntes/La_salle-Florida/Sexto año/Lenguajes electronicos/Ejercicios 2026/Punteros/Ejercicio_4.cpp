/*Creá el programa que sume dos números ingresados por el usuario a través de
una función que reciba los parámetros por referencia, que se llame “suma” y que
devuelva el resultado. Antes de salir de la función las variables utilizadas para
sumar (declaradas en main) deben quedar cargadas con cero. Verificá que estas
variables estén en cero mostrándolas desde main.*/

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
int sumar(int *numa, int *numb){
	int resultado;
	resultado=*numa+*numb;
	*numa=0;
	*numb=0;
	return resultado;
}
int main(){
	int num1,num2,resultado;
	int *punt1,*punt2;

	printSlow("Ingrese el num1 para sumarlo a num2: ");scanf("%i",&num1);fflush(stdin);//Limpia el buffer del teclado
	printSlow("Ingrese el num2: ");scanf("%i",&num2);fflush(stdin);//Limpia el buffer del teclado
	resultado=sumar(&num1,&num2);
	printSlow("La suma de los dos numeros es: ");printf("%i\n",resultado);
	printSlow("El valor de num1 es: ");printf("%i\n",num1);
	printSlow("El valor de num2 es: ");printf("%i\n",num2);
	
}
