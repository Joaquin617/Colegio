/*Creá el programa que muestre las tablas de multiplicar del 1 al 9. Resolvelo usando bucles FOR anidados.*/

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
	int tabla,cont,siono,res;
	while(true){
		printSlow("Este programa muestra las tablas del 1 al 9, si no quiere hacerlo, ingrese 0: ");
		scanf("%i",&siono);
		if(siono==0){
			goto miEtiqueta;
		}
		for(tabla=1;tabla<=9;tabla++){
			printSlow("Tabla del ");printf("%i:\n",tabla);
			for(cont=0;cont<=10;cont++){
			res=cont*tabla;
			printf("%i*%i = %i\n",tabla,cont,res);
			Sleep(500);
			}
		}
	}
	miEtiqueta: // Esta es la etiqueta
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
