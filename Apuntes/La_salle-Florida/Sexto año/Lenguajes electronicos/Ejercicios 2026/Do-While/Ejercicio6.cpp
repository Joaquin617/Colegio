/*Creá un programa que calcule y muestre en pantalla cuántas cifras tiene un número
entero positivo. Resolvelo utilizando while.*/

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
int num,digitos;

int main(){
	printSlow("Ingrese un numero para saber cuantos digitos tiene.\n");
	scanf("%i",&num);
	printSlow("Ingreso: ");printf("%i\n",num);
	
	while(num>0){
		num=num/10;
		digitos=digitos+1;
	}
	printSlow("El numero ingresado tiene: ");printf("%i",digitos);printSlow(" digitos.\n");
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);

}
