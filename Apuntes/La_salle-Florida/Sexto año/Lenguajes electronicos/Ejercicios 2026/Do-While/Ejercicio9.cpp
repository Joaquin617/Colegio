/*Escribí el programa que pida al usuario una contraseña numérica de cuatro dígitos.
Tiene que dar cuatro oportunidades para acertar y si esto no pasa, debe hacerlo saber
mediante un mensaje que diga que tiene que reiniciar la aplicación. Resolvelo usando
Do – While.*/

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
int contra,cont=0;

int main(){
	printSlow("Ingrese la contraseña de 4 digitos formada por numeros enteros a la vez: ");
	scanf("%i",&contra);
	do{
		printf("Ingreso\"%i\"\n",contra);
		if(contra==1234){
			printSlow("Ingreso a su cuenta.\n");
			Sleep(3000);
			system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
			printSlow("El programa va a terminar en 3 segundos.\n");
			Sleep(3000);
			return(0);
		}
		cont=cont+1;
		printSlow("Ingrese la contraseña de 4 digitos formada por numeros enteros a la vez: ");
		scanf("%i",&contra);	
	}while(cont<4);
	printSlow("Se acabaron los intentos.\nEl programa va a terminar en 3 segundos.\n");
	Sleep(3000);
}
