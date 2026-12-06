/*Escribí el programa que permita mostrar las 4 notas de 3 alumnos distintos
a pedido del usuario. Pedirá ingresar el número de alumno y mostrará sólo
las notas de ese. Resolvelo usando un arreglo unidimensional. Las notas
las carga el usuario.*/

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
int cont=1,cont1=1,alumno=0,cantidad_alumnos=4,cantida_notas=4,cantidad_arreglos=cantidad_alumnos*cantida_notas,inicio=0;
int notas[16];

main(){
	printSlow("El program permite cargar la nota de cuatros alumnos y luego verlas.\n");
	
	//Bucle para cargar la informacion:
	for(cont=1;cont<=cantidad_alumnos;cont++){
		alumno=alumno+1;
		printSlow("Ingrese las 4 notas para el Alumno - ");printf("%i",alumno);printSlow(":\n\n");
	
		for(cont1=0;cont1<cantida_notas;cont1++){
			
			printSlow("Nota - nº");printf("%i",cont1+1);printSlow(": ");
			scanf("%i",&notas[cont]);
		}
		printSlow("\n");//Para separar las notas del primer texto.
		cont1=0;
	}
	
	
	//Bucle para leer la informacion:
	while(true){
		
		printSlow("Ingrese el numero de alumno a consultar (1,2,3 o 4), cualquier otro termina el programa: ");
		scanf("%i",&alumno);
		
		switch(alumno){
			case 1:
				for(cont1=0;cont1<cantida_notas;cont1++){

				printSlow("Nota - nº");printf("%i",cont1+1);printSlow(": ");
				printf("%i\n",notas[inicio]);
				//printf("%i\n",inicio);
				inicio=inicio+1;
				}
				cont1=0;
				break;
				
			case 2:
				inicio=(cantidad_arreglos*alumno)/cantidad_alumnos-1;
				for(cont1=0;cont1<cantida_notas;cont1++){

				printSlow("Nota - nº");printf("%i",cont1+1);printSlow(": ");
				printf("%i\n",notas[inicio]);
				//printf("%i",inicio);
				inicio=inicio+1;
				}
				cont1=0;
				break;
			
			case 3:
				inicio=(cantidad_arreglos*alumno)/cantidad_alumnos-1;
				for(cont1=0;cont1<cantida_notas;cont1++){

				printSlow("Nota - nº");printf("%i",cont1+1);printSlow(": ");
				printf("%i\n",notas[inicio]);
				//printf("%i",inicio);
				inicio=inicio+1;
				}
				cont1=0;
				break;
				
			case 4:
				inicio=(cantidad_arreglos*alumno)/cantidad_alumnos-1;
				for(cont1=0;cont1<cantida_notas;cont1++){

				printSlow("Nota - nº");printf("%i",cont1+1);printSlow(": ");
				printf("%i\n",notas[inicio]);
				//printf("%i",inicio);
				inicio=inicio+1;
				}
				cont1=0;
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
