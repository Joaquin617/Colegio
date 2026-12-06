/*Creá el programa que pida ingresar una frase y una letra y que muestre
cuántas veces aparece esa letra en la frase.*/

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

char frase[1000],letra;
int caracteres=100,cont,cantidad=0;

main(){
	printSlow("El programa te da la posibilidad de ingresar una palabra de hasta ");printf("%i",caracteres);printSlow(" caracteres y una letra.\
Luego te dice cuantas veces aparece esa letra en la palabra.Ingrese la palabra:  ");
	
	gets(frase); //Scanea el arreglo incluyendo espacios, no corta con espacio.	
	printSlow("\nIngrese la letra a buscar:  ");
	scanf("%c",&letra);
	
	for(cont=strlen(frase)-1;cont>=0;cont--){
		if(frase[cont]==letra){
			cantidad++;
			//printf("\n%i\n",cantidad); //Coso para revisar
		}
		//printf("\n%i\n",cont); //Coso para revisar
	}
	
	printSlow("\nLa cantidad de veces que aparece \"");printf("%c",letra);printSlow("\" en \"");puts(frase);printSlow("\"es: ");printf("%i",cantidad);
		
	printSlow("\nEl programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
