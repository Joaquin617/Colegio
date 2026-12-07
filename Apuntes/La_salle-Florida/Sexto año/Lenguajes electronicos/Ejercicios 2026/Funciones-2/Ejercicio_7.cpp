/*Escribí el programa que simule el tiro de un dado. Lo hará creando una función llamada
“tirar”. Cada vez que el programa principal invoque a esta función debe devolver un
número aleatorio entre 1 y 6.*/

// Declaracion de librerias:

#include <stdio.h> //Librerias basicas
#include <stdlib.h> //Librerias basicas
#include <windows.h> //Para texto lento
#include <cstdlib> // Required for system()
#include <iostream> // For console output (optional)
#include <string.h> //Para comparar palabras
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
char ingreso_1[100],comparar;
//Funciones:
int tirar(){
	int num_aleatorio=0;
	num_aleatorio=rand()%6+1;
	return num_aleatorio;
}
void salir(){
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
	exit(0);//Finaliza el programa sin importar si esta en una funcion o no.
}
int main(){
	char ingreso;
	srand(time(0));
	while(true){
		printSlow("Precione cualquier tecla menos el cero para tirar el dado de 6 caras (con cero finaliza el programa): ");
		scanf("%c",&ingreso);
		fflush(stdin);//Limpia el buffer del teclado
		if(ingreso=='0'){
			salir();
		}
		printSlow("Salio el numero: ");printf("%i\n",tirar());
	}
}
