/*Escribí el programa que a través de un menú (función “menú”) le dé la posibilidad al
usuario de elegir entre mostrar la última letra (función “ultima_letra”) o la cantidad de
veces que aparece una letra en una frase (función “cuenta_letra”).*/

// Declaracion de librerias:

#include <stdio.h> //Librerias basicas
#include <stdlib.h> //Librerias basicas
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
//Variables globales:
char ingreso_1[100],comparar;
//Funciones:
const*char ingreso_frase(){
	printSlow("Ingrese la cedena de texto de hasta 100 caracteres: ");
	gets(frase);
	fflush(stdin);//Limpia el buffer del teclado
	return frase;
}
char ultimo_caracter(){
	int ultimo=strlen(frase)-1;
	printSlow("El ultimo caracter de la cadena de texto es: ");printf("%c\n",frase[ultimo]);
}
int cont_caracter(){
	int cant_caract=0,cont_cant=0,cont=0;
	char comparar;
	printSlow("Ingrese el caracter: ");
	scanf("%c",&comparar);
	fflush(stdin);//Limpia el buffer del teclado
	cant_caract=strlen(frase); //Devuelve la cantidad de caracteres en el string arreglos.
	for(cont=0;cont<cant_caract;cont++){
		if(frase[cont]==comparar){
			cont_cant++;
		}
	}
	printSlow("El caracter (");printf("%c",comparar);printSlow(") aparece ");printf("%i",cont_cant);printSlow(" veces.\n");
}
void salir(){
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
	exit();
}
int menu(){
	int opcion=1;
	char frase[100];
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X1);//CON 1 ES TEXTO EN AZUL Y FONDO NEGRO
	printSlow("- Opcion 1: Ingresar cadena de texto de hasta 100 caracteres.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X2);//CON 2 ES TEXTO EN VERDE Y FONDO NEGRO
	printSlow("- Opcion 2: Devolver el ultimo cararcter de la cadena de texto.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X4);//CON 4 ES TEXTO EN ROJO Y FONDO NEGRO
	printSlow("- Opcion 3: Devuelve cuantas veces hay un caracter en una cadena de texto.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);//CON 3 ES TEXTO EN CELESTE Y FONDO NEGRO
	printSlow("- Opcion 4: Salir del programa (con 4 o cualquier otro numero que no sea 1,2 o 3).\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);//CON 7 ES TEXTO EN BLANCO Y FONDO NEGRO
	do{
		printSlow("Ingrese el numero segun la opcion seleccionada: ");
		scanf("%i",&opcion);
		switch(opcion){
		case 1:
			frase=ingreso_frase();
			break;
		case 2:
			ultimo_caracter();
			break;
		case 3:
			cont_caracter();
			break;
		case 4:
			salir();
			break;
		default:
			salir();
		}	
	}while(opcion);
	
}

int main(){
	while(true){
		menu();
	}
}
