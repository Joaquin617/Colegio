/*Escribí el programa que contenga una función llamada “pot”, que reciba la base (número
real) y el exponente (número entero), que calcule y muestre el valor de la potencia. El
cálculo lo hace a través de productos sucesivos con un bucle repetitivo. El resultado lo
muestra entre líneas de asteriscos.*/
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
float ingreso_1,ingreso_2;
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
float potencia(float base, int exponente){
	float res=1;
	int cont;
	//printf("A\n");//Control
	for(cont=0;cont<exponente;cont++){
		 res=res*base;
		 //printf("B\n");//Control
	}
	return res;
}
int main(){
	while(true){
		printSlow("Ingrese la base, para luego hacer la potenciacion: ");
		scanf("%f",&ingreso_1);
		printSlow("Ingrese el exponente: ");
		scanf("%f",&ingreso_2);
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
		mostrar_asteriscos();
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
		printSlow("El resultado de la potenciacion es: ");printf("%f\n",potencia(ingreso_1,ingreso_2));
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
		mostrar_asteriscos();
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
	}
}
