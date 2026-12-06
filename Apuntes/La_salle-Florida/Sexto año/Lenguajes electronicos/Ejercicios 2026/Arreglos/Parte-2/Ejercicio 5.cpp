/*Realizá el programa que en función de las notas ingresadas diga si el
alumno aprobó la materia o no. Se deberán ingresar tres notas por cada
trimestre (en total nueve notas). Debe mostrar el promedio de cada
trimestre, el promedio total y si aprobó o no. Tenés que utilizar un arreglo
bidimensional.*/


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

float calificaciones[3][3];
int trimestre,notas,seleccion;
float promedio_trimestre_1,promedio_trimestre_2,promedio_trimestre_3,promedio_general;

main(){
	printSlow("El programa permite cargar la nota de un alumno, verlas, sacar le promedio por trimestre y decidir si aprobo o no.\n");
	
	//Bucle para cargar la informacion:
	for(trimestre=0;trimestre<3;trimestre++){
		printSlow("Ingrese las 3 notas para el trimestre - ");printf("%i",trimestre+1);printSlow(":\n\n");
	
		for(notas=0;notas<3;notas++){
			
			printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
			scanf("%f",&calificaciones[trimestre][notas]);
		}
		printSlow("\n");//Para separar las notas del primer texto.
	}
	
	
	//Bucle para leer la informacion:
	while(true){
		
		printSlow("Ingrese el numero de trimestre a consultar (1,2 0 3), cualquier otro termina el programa:, el cero muestra los promedios:\n");
		scanf("%i",&seleccion);
		
		switch(seleccion){
			case 1:
				for(notas=0;notas<3;notas++){
					printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
					printf("%f\n",calificaciones[0][notas]);
				}
				break;
				
			case 2:
				for(notas=0;notas<3;notas++){
					printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
					printf("%f\n",calificaciones[1][notas]);
				}
				break;
			
			case 3:
				for(notas=0;notas<3;notas++){
					printSlow("Nota - nº");printf("%i",notas+1);printSlow(": ");
					printf("%f\n",calificaciones[2][notas]);
				}
				break;
				
			case 0:
			
				for(notas=0;notas<3;notas++){
						
					promedio_trimestre_1=calificaciones[0][notas]+promedio_trimestre_1;
					promedio_trimestre_2=calificaciones[1][notas]+promedio_trimestre_2;
					promedio_trimestre_3=calificaciones[2][notas]+promedio_trimestre_3;
				}
				
				promedio_trimestre_1=promedio_trimestre_1/3;
				promedio_trimestre_2=promedio_trimestre_2/3;
				promedio_trimestre_3=promedio_trimestre_3/3;
				
				printSlow("El promedio del trimestre 1 es: ");printf("%f\n",promedio_trimestre_1);
				printSlow("El promedio del trimestre 2 es: ");printf("%f\n",promedio_trimestre_2);
				printSlow("El promedio del trimestre 3 es: ");printf("%f\n",promedio_trimestre_3);
				
				promedio_general=(promedio_trimestre_1+promedio_trimestre_2+promedio_trimestre_3)/3;
				
				printSlow("El promedio del año es: ");printf("%f\n",promedio_general);
				
				if(promedio_general>=7){
					printSlow("El alumno aprobo.\n");
				}
				else{
					printSlow("El alumno no aprobo.\n");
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
