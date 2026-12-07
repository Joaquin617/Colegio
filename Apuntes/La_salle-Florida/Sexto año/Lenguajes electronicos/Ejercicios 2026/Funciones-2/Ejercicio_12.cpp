/*Escribí el programa que tenga tres funciones llamadas “encriptar”, “desencriptar” y
“mostrar”. Debe pedir ingresar una palabra, encriptarla, mostrarla encriptada,
desencriptarla y volverla a mostrar utilizando las funciones correspondientes. Debe hacer
esto hasta que la palabra ingresada sea “fin”. Para encriptar y desencriptar usá la
operación lógica EXOR.*/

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
//Variables globales:
char frase[100],encriptado[100],desencriptado[100];
int clave = 0;
//Funciones:
void mostrar(){
	printSlow("Texto encriptado: ");
	puts(encriptado);
    printf("\n");
    printSlow("Texto desencriptado: ");
    puts(desencriptado);
    printf("\n");
    printSlow("Clave de desencriptacion: ");printf("%i",clave);

}
void generar_clave() {
    clave = rand() % 255 + 1; // Clave XOR de 1 byte
    //printf("Clave de encriptacion: %i",clave);
}
char encriptar(){
	generar_clave();
	int cont=0;
	for(cont=0;cont<strlen(frase); /*Devuelve la cantidad de caracteres en el string arreglos.*/cont++){
	encriptado[cont]=frase[cont]^clave;
	}
	//printf("Texto encriptado: ");puts(encriptado);
}
char desencriptar(){
	int cont=0;
	for(cont=0;cont<strlen(frase); /*Devuelve la cantidad de caracteres en el string arreglos.*/cont++){
	desencriptado[cont]=encriptado[cont]^clave;
	}
	//printf("Texto desencriptado: ");puts(desencriptado);
	mostrar();
}
void salir(){
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
	exit(0);//Finaliza el programa sin importar si esta en una funcion o no.
}
void menu(){
	int opcion=1;
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9);//CON 1 ES TEXTO EN AZUL Y FONDO NEGRO
	printSlow("- Opcion 1: Ingresar el texto.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X2);//CON 2 ES TEXTO EN VERDE Y FONDO NEGRO
	printSlow("- Opcion 2: Encriptar el texto.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);//CON 4 ES TEXTO EN ROJO Y FONDO NEGRO
	printSlow("- Opcion 3: Desencriptar el texto.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X8);
	printSlow("- Opcion 4: Salir del programa (con 4 o cualquier otro numero que no sea 1,2 o 3 ...).\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);//CON 7 ES TEXTO EN BLANCO Y FONDO NEGRO
	do{
		printSlow("Ingrese el numero segun la opcion seleccionada: ");
		fflush(stdin);//Limpia el buffer del teclado
		scanf("%i",&opcion);
		fflush(stdin);//Limpia el buffer del teclado
		switch(opcion){
		case 1:
			printSlow("Ingrese una cadena de texto de hasta 100 caracteres: ");gets(frase);
			break;
		case 2:
			encriptar();
			break;
		case 3:
			desencriptar();
			break;
		case 4:
			salir();
			break;
		default:
			salir();
		}	
	}while(opcion);
	
}
int main(){
	while(true){
		menu();
	}
}
