/*Creá una función que reciba una cadena de texto y una letra y devuelva la cantidad de
veces que esa letra aparece en la cadena.*/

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
char ingreso_1[100],comparar;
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
	if(num1>num2){													//Cochetes alt + 91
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
int cont_caracter(char frase[100],char comparador){
	int cant_caract=0,cont_cant=0,cont=0;
	cant_caract=strlen(frase); //Devuelve la cantidad de caracteres en el string arreglos.
	//printf("A");//Control
	for(cont=0;cont<cant_caract;cont++){
		//printf("B");//control
		if(frase[cont]==comparador){
			//printf("C %i",cont_cant);//Control
			cont_cant++;
		}
	}
	return cont_cant;
}
int main(){
	while(true){
		printSlow("Este progrma te permite ingresar una cadena de texto y una letra o caracter.Luego te devuelve cuantas veces \
aparece esa letra en la cadena de texto. Ingrese la cedena de texto: ");
		gets(ingreso_1);
		fflush(stdin);//Limpia el buffer del teclado
		printSlow("Ingrese el caracter: ");
		scanf("%c",&comparar);
		//printf("a");//Control
		fflush(stdin);//Limpia el buffer del teclado
		
		//printf("%i",strlen(ingreso_1));
		printSlow("El caracter (");printf("%c",comparar);printSlow(") aparece ");printf("%i",cont_caracter(ingreso_1,comparar));printSlow(" veces.\n");
	}
}
