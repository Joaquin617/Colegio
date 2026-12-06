/*Usando bucles FOR, realizá un programa que muestre una salida de 20 líneas de este tipo:
1
1 2
1 2 3
1 2 3 4*/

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
	int cont=0,num,cont1=1,digitos=20,linea;
	for(linea=0;linea<=20;linea++){
		for(cont=1;cont<=linea;cont++){
			printf("%i",cont);
		}
		printf("\n");
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
