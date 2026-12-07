/*Creá una función que se llame “signo”, que reciba un número real y retorne un número
entero con los siguientes valores: 1 si el número es positivo, 0 si es cero y -1 si es
negativo.*/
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
/*const char* signo(float ingreso){
	if(ingreso!=0){
		if(ingreso>0){
			return "positivo";
		}else{
			return "negativo";
		}
	}else{
		return "cero";
	}
}*/
int signo(float num){
	if(num>0||num<0){
		if(num>0){
			return 1;
		}else{
			return -1;
		}
	}else{
		return 0;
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
		printSlow("Este progrma devuelve un un \"1\" si el numero ingresado es positivo, \"0\" si es cero y \"-1\" si es negativo\
.Ingrese el numero: ");
		scanf("%f",&ingreso_1);
		fflush(stdin);//Limpia el buffer del teclado
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
		mostrar_asteriscos();
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
		printSlow("El numero menor es: ");printf("%i\n",signo(ingreso_1));
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9); //Azul
		mostrar_asteriscos();
		SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
	}
}
