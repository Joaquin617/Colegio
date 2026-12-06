/*Diseñá un programa que pida los siguientes datos de siete personas:
nombre, apellido, día de nacimiento, mes de nacimiento y año de
nacimiento. Estos datos se guardarán en un arreglo de estructuras.
Luego pedirá al usuario que ingrese un número de mes y deberá
imprimir en pantalla los datos de las personas que cumplan años ese
mes. Terminará cuando se ingrese el cero como número de mes.*/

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

struct{
	int fecha[3];//Dia,mes,año.
	char nombre[100],apellido[100];
}base_datos[3];

int condicion=1,cont,cont1,mes=1,cont2;

int main(){
	printSlow("Este programa permite armar una base de datos para siete personas con nombre, apellido y fecha de nacimiento. Luego te permite ver todas\
las personas que cumplen años un determinado mes.\n");
	for(cont=0;cont<3;cont++){//Bucle para ingresar la informacion
		fflush(stdin);//Limpia el buffer del teclado
		printSlow("Ingrese los datos para la persona numero ");printf("%i:\n\n",cont+1);
		printSlow("Ingrese el nombre de la persona numero ");printf("%i:\n",cont+1);
		fflush(stdin);//Limpia el buffer del teclado;
		gets(base_datos[cont].nombre);
		printSlow("Ingrese el apellido de la persona numero ");printf("%i:\n",cont+1);
		fflush(stdin);//Limpia el buffer del teclado
		gets(base_datos[cont].apellido);
		printSlow("Ingrese la fecha de nacimiento de la persona numero ");printf("%i",cont+1);printSlow(" con la siguiente formula dia - intro - mes - intro - año:\n");
		
		for(cont1=0;cont1<3;cont1++){
			scanf("%i",&base_datos[cont].fecha[cont1]);
		}
	}
	
	while(mes=!0){
		miEtiqueta: // Esta es la etiqueta
		printSlow("Ingrese el numero de mes para ver quienes cumplen en ese mes (si quiere salir precione 0): ");
		scanf("%i",&mes);
		if(mes<=0){
			printSlow("El programa va a terminar en 3 segundos.");
			Sleep(3000);
			return 0;// Con esto se puede finalizar el programa.
		}
		if(mes>12){
			printSlow("Ingreso un numero fuera de rango.");
			goto miEtiqueta; // Salta a la línea con miEtiqueta
		}
		printSlow("En el mes numero ");printf("%i",mes);printSlow(" cumplen años: \n");
		for(cont2=0;cont2<3;cont2++){
			if(base_datos[cont2].fecha[1]==mes){
				printSlow("Nombre ");printf("%i :",cont2+1);puts(base_datos[cont2].nombre); //Hay alguna forma de hacer que no haga el intro el puts?
				printSlow("Apellido ");printf("%i :",cont2+1);puts(base_datos[cont2].apellido);
			}
		}
	}
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
}
