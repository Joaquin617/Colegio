/*Creá una función que se llame “signo”, que reciba un número real y muestre en pantalla si
es positivo, negativo o cero. Debe imprimir en pantalla: “El numero ingresado es.....”, entre
dos líneas de asteriscos de colores.*/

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
const char* signo(float ingreso){
	if(ingreso!=0){
		if(ingreso>0){
			return "positivo";
		}else{
			return "negativo";
		}
	}else{
		return "cero";
	}
}
int main(){
	while(true){
		printSlow("Ingrese un numero para saver si es positivo o negativo: ");
		scanf("%f",&ingreso);
		signo(ingreso);
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
		mostrar_asteriscos();
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
		printSlow("El numero ingresado es: ");printf("%s\n", signo(ingreso));
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
		mostrar_asteriscos();
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
	}
}
