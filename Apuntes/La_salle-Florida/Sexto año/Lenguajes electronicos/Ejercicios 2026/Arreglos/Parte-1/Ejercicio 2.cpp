/*Realizá el programa que pida al usuario cinco números reales, los guarde en un arreglo
llamado números y luego los muestre en el orden contrario al que se introdujeron.*/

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
	float num[5];
	printSlow("Ingrese cinco numeros para luego verlos en orden inverso. Ingrese el primero:\n");
	scanf("%f",&num[0]);
	fflush(stdin);//Limpia el buffer del teclado
	printSlow("Ingrese otro numero:\n");
	scanf("%f",&num[1]);
	fflush(stdin);//Limpia el buffer del teclado
	printSlow("Ingrese otro numero:\n");
	scanf("%f",&num[2]);
	fflush(stdin);//Limpia el buffer del teclado
	printSlow("Ingrese otro numero:\n");
	scanf("%f",&num[3]);
	fflush(stdin);//Limpia el buffer del teclado
	printSlow("Ingrese otro numero:\n");
	scanf("%f",&num[4]);
	fflush(stdin);//Limpia el buffer del teclado
	printSlow("Numeros ingresados en el oden inverso al que se ingresaron:\n");
	printf("%f\n",num[4]);
	printf("%f\n",num[3]);
	printf("%f\n",num[2]);
	printf("%f\n",num[1]);
	printf("%f\n",num[0]); //Si le pongo el punto te los redondea a uno
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
