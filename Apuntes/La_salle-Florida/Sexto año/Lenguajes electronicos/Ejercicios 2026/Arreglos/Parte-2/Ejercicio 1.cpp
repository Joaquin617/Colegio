/*Escribí el programa que te pida ingresar una frase y la muestre en pantalla
al revés. Por ejemplo, si se ingresa “Juan”, debería aparecer en pantalla
“nauJ”.*/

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

char frase[caracteres];
int caracteres=100,cont;

main(){
	printSlow("El programa te da la posibilidad de ingresar una palabra de hasta x caracteres y luego mostrarla en sentido inverso:  ");
	
	gets(frase); //Scanea el arreglo incluyendo espacios, no corta con espacio.
	/*for(cont=0;cont<caracteres;cont++){
		scanf("%c",&frase[cont]);
		printf("\n%i\n",cont); //Coso para revisar
	}*/
	
	printSlow("\nEsta es la palabra en sentido inverso:  ");
	
	for(cont=strlen(frase)-1;cont>=0;cont--){
		printf("%c",frase[cont]); //Si le pongo el punto te los redondea a uno
		//printf("\n%i\n",cont); //Coso para revisar
		
		//strlen(frase); //Devuelve la posicion en la que esta el \0.
		//gets(frase); //Scanea el arreglo incluyendo espacios, no corta con espacio.
		//puts(frase); //Devuelve el string completo.
	}
		
	printSlow("\nEl programa va a terminar en 3 segundos.\n");
	
	puts(frase); //Devuelve el string completo.
	Sleep(3000);		
}
