/*Escribí el programa que muestre la tabla de multiplicar de un número
ingresado por el usuario. Resolvelo usando FOR.*/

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
	int tabla=1,cont,res;
	while(true){
		printSlow("Ingrese el numero del que quiera conocer su tabla de multiplicacion, si no quiere hacerlo, ingrese 0: ");
		scanf("%i",&tabla);
		if(tabla==0){
			goto miEtiqueta;
		}
		printSlow("Tabla del ");printf("%i :\n",tabla);
		for(cont=0;cont<=10;cont++){
			res=cont*tabla;
			printf("%i*%i = %i\n",tabla,cont,res);
			Sleep(500);
		}
	}
	miEtiqueta: // Esta es la etiqueta
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
