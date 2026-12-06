/*Idem ejercicio 1 pero deberá almacenar datos de hasta 70 canciones.
Tendrá un menú que permita las siguientes opciones: agregar una
canción nueva, mostrar el título de todas las canciones, y buscar la
canción que contenga cierto texto (opcional) y salir. Lo tenés que
resolver creando un arreglo de estructuras.*/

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
// Funcion para salir si precionas el cero
void sis_out(int out){
	//Automaticamente lo separa una linea.
	printSlow("\nIngrese \"0\"para salir: ");
	do{
		scanf("%i",&out);
		if(out!=0){
			printSlow("\nIngreso un numero distinto de cero.\n");
		}
	}while(out!=0);
	Sleep(500);
	//No limpia la terminal.
}

struct{
	int fecha[3],duracion[3];//Dia,mes,año. //Horas,minutos,segundos
	char titulo[100],nom_artista[100],ape_artista[100];
}base_datos[70];

int ingreso,cont1,contf,contd,cont2,out,encontrado;
char buscar[100];

int main(){
	printSlow("Menu: \n");
	do{
		miEtiqueta: // Esta es la etiqueta
			printSlow("Ingresar una nueva cancion - 1\nMostrar el titulo de todas las canciones - 2\nBuscar cancion segun un texto - 3\nBuscar cancion segun cantante - 4\nSalir - 5\n\nIngrese uno de los 5 numeros: ");
			scanf("%i",&ingreso);
			system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
		
			switch(ingreso){
				case 1: //Ingresar la informacion de la cancion
					
					fflush(stdin);//Limpia el buffer del teclado
					printSlow("Ingrese el titulo de la cancion:");
					gets(base_datos[cont1].titulo);
					printSlow("Ingrese el nombre del artista de la cancion:");
					gets(base_datos[cont1].nom_artista);
					printSlow("Ingrese el apellido del artista de la cancion:");
					gets(base_datos[cont1].ape_artista);
					printSlow("Ingrese la fecha de extreno de la cancion con la siguiente formula dia - intro - mes - intro - a");printf("%c",164);printSlow("o:\n");
					//contf es para fechas
					for(contf=0;contf<3;contf++){
						scanf("%i",&base_datos[cont1].fecha[contf]);
					}
					printSlow("Ingrese la duracion de la cancion con la siguiente formula horas - intro - minutos - intro - segundos:\n");
					//contd es para la duracion
					for(contd=0;contd<3;contd++){
					scanf("%i",&base_datos[cont1].duracion[contd]);
					}
					cont1++;
					//Sistema para salir. Es el mismo para todas.
					sis_out(out);
					system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
					break;
					
				case 2: //Mostrar las canciones ingresadas.
					
					printSlow("Vamos a mostrar todos las canciones ingresadas:\n");
					for(cont2=0;cont2<cont1;cont2++){
						printf("%i - ",cont2+1);puts(base_datos[cont2].titulo);
					}
					//Sistema para salir. Es el mismo para todas.
					sis_out(out);
					system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
					break;
					
				case 3: //Buscador por titulos
					
    				fflush(stdin);
    				printSlow("Ingrese el titulo (cancion) que desea buscar: ");
    				gets(buscar);
    				encontrado = 0;
    				printSlow("\nCanciones encontradas:\n\n");
    				for(cont2 = 0; cont2 < cont1; cont2++){
        				if(strstr(base_datos[cont2].nom_artista, buscar) != NULL){
        					if(strstr(base_datos[cont2].ape_artista, buscar) != NULL){
            					printf("%d - %s\n", cont2 + 1, base_datos[cont2].titulo);
            					encontrado = 1;
            				}
        				}
    				}
    				if(encontrado == 0){
        				printSlow("No se encontraron canciones con ese texto.\n");
    				}
    				//Sistema para salir. Es el mismo para todas.
    				sis_out(out);
					system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
					break;
					
				case 4: //Buscador por artista
					
    				fflush(stdin);
    				printSlow("Ingrese el cantante que desea buscar: ");
    				gets(buscar);
    				encontrado = 0;
    				printSlow("\nCanciones encontradas:\n\n");
    				for(cont2 = 0; cont2 < cont1; cont2++){
        				if(strstr(base_datos[cont2].titulo, buscar) != NULL){
            				printf("%d - %s\n", cont2 + 1, base_datos[cont2].titulo);
            				encontrado = 1;
        				}
    				}
    				if(encontrado == 0){
        				printSlow("No se encontraron canciones con ese texto.\n");
    				}
    				//Sistema para salir. Es el mismo para todas.
    				sis_out(out);
					system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
					break;
						
				case 5:
					
					printSlow("El programa va a terminar en 3 segundos.");
					Sleep(3000);
					return(0);
					break;
						
				default:
					
					printSlow("Ingreso un numero fuera de rango.\n");
					goto miEtiqueta; // Salta a la línea con miEtiqueta
			}
		
	}while(ingreso!=5);
	
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
}
