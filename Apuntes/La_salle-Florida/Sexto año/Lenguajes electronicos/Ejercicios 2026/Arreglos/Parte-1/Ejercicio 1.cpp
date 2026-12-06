/*Creá el programa que contenga un arreglo con tres números enteros cargados y que luego de
preguntar al usuario si quiere mostrarlos en pantalla lo haga. Los números no deben pedirse
al usuario.*/

#include <stdio.h>
#include <stdlib.h>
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

main(){
	int num[3]={35,27,42},ingreso=1;
	//int num[0]=35;
	printSlow("Ingrese un numero distinto de cero si quiere saber que hay en los arreglos: ");
	scanf("%.i",ingreso);
	if(ingreso!=0){
		printf("%.i\n",num[0]);
		printf("%.i\n",num[1]);
		printf("%.i\n",num[2]);
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
