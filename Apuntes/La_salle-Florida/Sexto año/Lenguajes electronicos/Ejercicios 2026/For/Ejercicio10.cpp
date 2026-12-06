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
	int lineas,cont,decimales=0;
	int num=123456789;
	for(lineas=0;lineas<10;lineas++){
		decimales=decimales+1;
	//	for(cont=0;cont<20;cont++){
			printf("%*d\n",decimales,num);
	//	}
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
