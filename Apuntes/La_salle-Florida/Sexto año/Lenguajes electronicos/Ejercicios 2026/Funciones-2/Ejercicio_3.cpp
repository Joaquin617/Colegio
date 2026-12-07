/*Creá la función que devuelva la última letra de una cadena de texto ingresada por el
usuario.*/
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
char ingreso_1[100];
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
char ultimo_caracter(char frase[100]){
	int ultimo=strlen(frase)-1;
	return frase[ultimo];
}
int main(){
	while(true){
		printSlow("Este progrma te permite ingresar una cadena de texto y ver el ultimo caracter. Ingrese la cedena de texto: ");
		gets(ingreso_1);
		fflush(stdin);//Limpia el buffer del teclado
		//printf("%i",strlen(ingreso_1));
		printSlow("El ultimo caracter es: ");printf("%c\n",ultimo_caracter(ingreso_1));
	}
}
