/*Creá un programa que mediante 3 funciones (menor, mayor y promedio) y que a pedido
del usuario (función menú) devuelva el mayor, el menor o el promedio de los valores de un
arreglo de 20 números decimales. Los arreglos se declaran en forma local. Los arreglos
también se cargan usando una función.*/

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
float num[20];
char ingreso=0;
int primera=0;
//Funciones:
void ingresar(){
	int cont=0;
	printSlow("Si desea usar los numeros ya ingresados precione \"s\" sino cualquier otra tecla:\n");
	scanf("%c",&ingreso);
	fflush(stdin);//Limpia el buffer del teclado
	if(ingreso=='s'&&primera!=0){
		printSlow("Los numeros ya ingresados son:\n\n");
		for(cont=0;cont<20;cont++){
			printf("Num - %i: %f\n",cont+1,num[cont]);
		}
		printSlow("El programa va a seguir luego de 3 segundos.\n");
		Sleep(3000);
	}else{
		if(primera==0){
			printSlow("Como es la primera vez que se ejecuta el programa debe cargar si o si los numeros, ustd. " );
		}
		primera++;
		printSlow("Ingrese un numero y luego presione intro, asi 20 veces para cargar todos los numeros:\n\n");
		for(cont=0;cont<20;cont++){
			printf("Num - %i: ",cont+1);
			scanf("%f",&num[cont]);
			fflush(stdin);//Limpia el buffer del teclado
			//printf("%f",num[cont]);
		}
	}
	
}
void promedio(){
	int cont=0;
	float promedio=0;
	ingresar();
	for(cont=0;cont<20;cont++){
		promedio=promedio+num[cont];
	}
	promedio=promedio/20;
	printf("\nEl promedio de los 20 numeros es: %.3f\n",promedio);
}
void mayor(){
	int cont=0,cont1=0;
	float mayor=0;
	ingresar();
	for(cont=0;cont<20;cont++){
		for(cont1=0;cont1<cont;cont1++){
			if(mayor<num[cont+1]){
				mayor=num[cont+1];
				//printf("%f",mayor);
			}
		}
	}
	printf("El mayor de los 20 numeros es: %f\n",mayor);
}
void menor(){
	ingresar();//Debe ir antes para no traer basura de lo que habia guardado antes en el arreglo.
	int cont=0,cont1=0;
	float menor=num[0];
	for(cont=1;cont<20;cont++){
		if(menor>num[cont]){
			menor=num[cont];
		//	printf("%f",menor);
		}
	}
	printf("El menor de los 20 numeros es: %f\n",menor);
}
void salir(){
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
	exit(0);//Finaliza el programa sin importar si esta en una funcion o no.
}
void menu(){
	int opcion=1;
	char frase[100];
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9);//CON 1 ES TEXTO EN AZUL Y FONDO NEGRO
	printSlow("- Opcion 1: Promedio de 20 numeros ingresados por el usuario.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X2);//CON 2 ES TEXTO EN VERDE Y FONDO NEGRO
	printSlow("- Opcion 2: Mayor de 20 numeros ingresados por el usuario.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);//CON 4 ES TEXTO EN ROJO Y FONDO NEGRO
	printSlow("- Opcion 3: Menor de 20 numeros ingresados por el usuario.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X8);
	printSlow("- Opcion 4: Salir del programa (con 4 o cualquier otro numero que no sea 1,2 o 3 ...1).\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);//CON 7 ES TEXTO EN BLANCO Y FONDO NEGRO
	do{
		printSlow("Ingrese el numero segun la opcion seleccionada: ");
		scanf("%i",&opcion);
		fflush(stdin);//Limpia el buffer del teclado
		switch(opcion){
		case 1:
			promedio();
			break;
		case 2:
			mayor();
			break;
		case 3:
			menor();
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
