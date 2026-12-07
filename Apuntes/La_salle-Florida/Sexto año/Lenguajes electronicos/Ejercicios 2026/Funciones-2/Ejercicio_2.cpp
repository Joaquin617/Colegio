/*Escribí el programa que pida dos números y dé al usuario la opción de mostrar el mayor o
el menor. Se deben crear dos funciones: “mayor” y “menor”, que reciben los dos números
y devuelven el que corresponda a cada caso.*/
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
//Variables globales:
float ingreso_1,ingreso_2;
char ingreso_3;
//Funciones:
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
float potencia(float base, int exponente){//Tener cuidado de que el exponente sea mayor que 1.
	float res=1;
	int cont;
	//printf("A\n");//Control
	for(cont=0;cont<exponente;cont++){
		 res=res*base;
		 //printf("B\n");//Control
	}
	return res;
}
float mayor(float num1, float num2){
	if(num1>num2){
		return num1;
	}else{
		return num2;
	}
}
float menor(float num1, float num2){
	if(num1<num2){
		return num1;
	}else{
		return num2;
	}
}
int main(){
	while(true){
		printSlow("Este progrma te permite ingresar dos numeros y luego mostrar el mayor y el menor. Ingrese el primer numero: ");
		scanf("%f",&ingreso_1);
		printSlow("Ingrese el segundo numero: ");
		scanf("%f",&ingreso_2);
		printSlow("Ingrese \"M\" para mostrar el mayor y cualquier otra cosa para menor: ");
		fflush(stdin);//Limpia el buffer del teclado
		scanf("%c",&ingreso_3);
		if(ingreso_3=='M'||ingreso_3=='m'){
			SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
			mostrar_asteriscos();
			SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
			printSlow("El numero mayor es: ");printf("%f\n",mayor(ingreso_1,ingreso_2));
			SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
			mostrar_asteriscos();
			SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
		}else{
			SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
			mostrar_asteriscos();
			SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
			printSlow("El numero menor es: ");printf("%f\n",menor(ingreso_1,ingreso_2));
			SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
			mostrar_asteriscos();
			SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
		}
	}
}
