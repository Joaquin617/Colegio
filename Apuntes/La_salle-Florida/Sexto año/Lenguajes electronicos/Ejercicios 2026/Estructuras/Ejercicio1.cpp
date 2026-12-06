/*Escribí el programa que guarde datos de una canción en una estructura.
Deberá guardar la duración de la canción, el nombre del artista y el título
del tema. La duración se guarda en una variable real con el siguiente
formato: A.BC, siendo A los minutos y BC los segundos. Tiene que pedir
los datos de la canción al usuario, almacenarlos en dicha estructura y
después mostrarlos. Para ingresar y mostrar el texto en pantalla utilizá
las funciones gets() y puts() respectivamente.*/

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
	float duracion;//seran 3,9 minutos...Por ejemplo
	char artista[100],titulo[100];
}cancion;

int condicion=0;

int main(){
	printSlow("Este programa permite guardar la duracion de una cancion, el nombre del artista asi como el de la cancion.El programa lo hira guiando y luego te \
permnite ver esa informacion.\n");
	printSlow("Ingrese el titulo de la cancion:");gets(cancion.titulo);
	printSlow("Ingrese el nombre de la cancion:");gets(cancion.artista);
	printSlow("Ingrese la duracion de la cancion con el siguiente formato (3.9 minutos):");scanf("%f",&cancion.duracion);
	
	printSlow("Si queres ver la informacion ingresada preciona 0:");
	scanf("%.i",&condicion);
	if(condicion==0){
		printSlow("El titulo de la cancion:");puts(cancion.titulo);
		printSlow("El nombre de la cancion:");puts(cancion.artista);
		printSlow("La duracion de la cancion es:");printf("%.2f\n",cancion.duracion); //Si poes  coma ampersan te debuelve la posicion de memoria.
	}
}
