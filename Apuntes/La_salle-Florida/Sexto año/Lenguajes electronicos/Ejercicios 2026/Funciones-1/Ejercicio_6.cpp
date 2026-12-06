/*Escribí el programa que tenga una función llamada “producto”, que reciba dos números
reales ingresados por el usuario, los multiplique y muestre el resultado en pantalla.*/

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
float producto(float num1, float num2){
	float res;
	res=num1*num2;
	return res;
}
int main(){
	while(true){
		printSlow("Ingrese un numero para luego multiplicarlo por otro: ");
		scanf("%f",&ingreso_1);
		printSlow("Ingrese el segundo numero: ");
		scanf("%f",&ingreso_2);
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
		mostrar_asteriscos();
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
		printSlow("El producto es: ");printf("%f\n",producto(ingreso_1,ingreso_2));
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
		mostrar_asteriscos();
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
	}
}
