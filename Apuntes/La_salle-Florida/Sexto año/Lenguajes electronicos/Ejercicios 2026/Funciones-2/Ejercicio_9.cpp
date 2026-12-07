/*Escribí el programa que genere 100 números aleatorios y luego los muestre ordenados
tanto de menor a mayor como de mayor a menor. La ordenación la tiene que hacer usando
el algoritmo de “burbuja”. Los números los genera dentro de una función llamada
“generar_numeros”, los ordena con otra llamada “ordenar” y los muestra ordenados con
una denominada “mostrar”.*/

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
int num_ale[1000];
//Funciones:
void generar_numeros(){ //Del 1 al 1000
	int num_aleatorio=0,cont=0;
	for(cont=0;cont<100;cont++){
		num_aleatorio=rand()%1000+1;
		num_ale[cont]=num_aleatorio;
		//printf("%i\n",num_aleatorio);
	}
}
void intercambiar(int num1, int num2, int indice){
	int aus1=0,aus2=0;
	//printf("Entro\n");
	aus1=num1;
	aus2=num2;
	num_ale[indice+1]=aus1;
	num_ale[indice]=aus2;
	//printf("%i\n",num_ale[indice+1]);
	//printf("%i\n",num_ale[indice]);
}
void ordenar(){
	int cont=0,cont1=0;
	for(cont=1;cont<100;cont++){
		for(cont1=0;cont1<(100-cont);cont1++){//Si no hago el 100-cont en las primeras pasadas ejecuta solo los primeros numeros.
			if(num_ale[cont1]>num_ale[cont1+1]){
				//printf("%i - %i\n",num_ale[cont1],num_ale[cont1+1]);
				intercambiar(num_ale[cont1],num_ale[cont1+1],cont1);
				//printf("%i - %i\n",num_ale[cont1],num_ale[cont1+1]);
			}
		}
	}
}
void mostrar(){
	int cont=0;
	printSlow("\nNumeros ordenados de menor a mayor:\n");
	for(cont=0;cont<100;cont++){
		printf("Num - %i  -  %i\n",cont+1,num_ale[cont]);
	}
	printSlow("\nNumeros ordenados de mayor a menor:\n");
	for(cont=100;cont>0;cont--){
		printf("Num - %i  -  %i\n",cont,num_ale[cont-1]);
	}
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
	printSlow("- Opcion 1: Generar numeros.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X2);//CON 2 ES TEXTO EN VERDE Y FONDO NEGRO
	printSlow("- Opcion 2: Ordenar.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);//CON 4 ES TEXTO EN ROJO Y FONDO NEGRO
	printSlow("- Opcion 3: Mostrar.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X8);
	printSlow("- Opcion 4: Salir del programa (con 4 o cualquier otro numero que no sea 1,2 o 3 ...1).\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);//CON 7 ES TEXTO EN BLANCO Y FONDO NEGRO
	do{
		printSlow("Ingrese el numero segun la opcion seleccionada: ");
		scanf("%i",&opcion);
		switch(opcion){
		case 1:
			generar_numeros();
			break;
		case 2:
			ordenar();
			break;
		case 3:
			mostrar();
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
	srand(time(0));
	while(true){
		menu();
	}
}
