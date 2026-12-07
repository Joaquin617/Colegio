/*Escribí el programa que, según seleccione el usuario, calcule el cuadrado, el cubo
o la raíz cuadrada de los números reales cargados en un arreglo de 10 elementos.
Tendrá una función para cargar los números del arreglo, otra para calcular el
cuadrado, otra para el cubo, otra para la raíz cuadrada y una última para mostrar el
resultado. Los resultados de las operaciones los tenés que guardar en un único
arreglo llamado resultado, al que tenés que acceder desde cada función. Los
elementos de los vectores recorrelos incrementando punteros y las operaciones
hacelas con las direcciones a las que apuntan los punteros.*/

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

//Declaracion de definiciones:
#define TAMANO 10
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
void cuadrado(float *arreglo){
	int cont=0;
	for(cont=0;cont<TAMANO;cont++){
		arreglo[cont]=pow(arreglo[cont],2);
	}
}
void cubo(float *arreglo){
	int cont=0;
	for(cont=0;cont<TAMANO;cont++){
		arreglo[cont]=pow(arreglo[cont],3);
	}
}
void raizcua(float *arreglo){
	int cont=0;
	for(cont=0;cont<TAMANO;cont++){
		arreglo[cont]=sqrt(arreglo[cont]);
	}
}
void ingresar(float *arreglo){
	int cont=0;
	for(cont=0;cont<TAMANO;cont++){
		printSlow("Ingrese el num ");printf("%i: ",cont+1);
		scanf("%f",&arreglo[cont]);
	}
}
void ver(float *arreglo){
	int cont=0;
	printSlow("Estos son los numeros que hay actualmente en el arreglo: \n");
	for(cont=0;cont<TAMANO;cont++){
		printSlow("Num ");printf("%i = ",cont+1);printf("%f\n",arreglo[cont]);
	}
}
void salir(){
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
	exit(0);//Finaliza el programa sin importar si esta en una funcion o no.
}
void menu(float *arreglo){
	int opcion=1;
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9);//CON 1 ES TEXTO EN AZUL Y FONDO NEGRO
	printSlow("- Opcion 1: Ingresar los numeros en el arreglo.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X2);//CON 2 ES TEXTO EN VERDE Y FONDO NEGRO
	printSlow("- Opcion 2: Elevar los numeros al cuadrado.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);//CON 4 ES TEXTO EN ROJO Y FONDO NEGRO
	printSlow("- Opcion 3: Elevar los numeros al cubo.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X4);
	printSlow("- Opcion 4: Hacer la raiz cuadrada de los numeros.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X5);
	printSlow("- Opcion 5: Mostrar los numeros del arreglo.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X8);
	printSlow("- Opcion 6: Salir del programa (con 4 o cualquier otro numero que no sea 1,2 o 3 ...).\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);//CON 7 ES TEXTO EN BLANCO Y FONDO NEGRO
	do{
		printSlow("Ingrese el numero segun la opcion seleccionada: ");
		fflush(stdin);//Limpia el buffer del teclado
		scanf("%i",&opcion);
		fflush(stdin);//Limpia el buffer del teclado
		switch(opcion){
		case 1:
			ingresar(arreglo);
			break;
		case 2:
			cuadrado(arreglo);
			break;
		case 3:
			cubo(arreglo);
			break;
		case 4:
			raizcua(arreglo);
			break;
		case 5:
			ver(arreglo);
			break;
		case 6:
			salir();
			break;
		default:
			salir();
		}	
	}while(opcion);
	
}
int main(){
	float arreglo[TAMANO];
	int cont;
	while(true){
		menu(arreglo);
	}
}
