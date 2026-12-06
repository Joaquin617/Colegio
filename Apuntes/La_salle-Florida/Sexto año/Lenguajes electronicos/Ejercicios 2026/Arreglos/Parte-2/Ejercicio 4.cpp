/*Ídem anterior pero ahora usando un arreglo bidimensional. Una dimensión
para identificar al alumno y la otra para la nota.*/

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

int calificaciones[4][4];
int alumnos,notas,alumno;

main(){
	printSlow("El program permite cargar la nota de cuatros alumnos y luego verlas.\n");
	
	//Bucle para cargar la informacion:
	for(alumnos=0;alumnos<4;alumnos++){
		printSlow("Ingrese las 4 notas para el Alumno - ");printf("%i",alumnos+1);printSlow(":\n\n");
	
		for(notas=0;notas<4;notas++){
			
			printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
			scanf("%i",&calificaciones[alumnos][notas]);
		}
		printSlow("\n");//Para separar las notas del primer texto.
	}
	
	
	//Bucle para leer la informacion:
	while(true){
		
		printSlow("Ingrese el numero de alumno a consultar (1,2,3 o 4), cualquier otro termina el programa: ");
		scanf("%i",&alumno);
		
		switch(alumno){
			case 1:
				for(notas=0;notas<4;notas++){
					printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
					printf("%i\n",calificaciones[0][notas]);
				}
				break;
				
			case 2:
				for(notas=0;notas<4;notas++){
					printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
					printf("%i\n",calificaciones[1][notas]);
				}
				break;
			
			case 3:
				for(notas=0;notas<4;notas++){
					printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
					printf("%i\n",calificaciones[2][notas]);
				}
				break;
				
			case 4:
				for(notas=0;notas<4;notas++){
					printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
					printf("%i\n",calificaciones[3][notas]);
				}
				break;
			
			default:
				printSlow("\nEl programa va a terminar en 3 segundos.\n");
				Sleep(3000);
				return 0;// Con esto se puede finalizar el programa.
		}
	}
	
	printSlow("\nEl programa va a terminar en 3 segundos.\n");
	Sleep(3000);		
}
