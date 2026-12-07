/*Crea un programa que pida al usuario su código de usuario (un numero entero) y su
contraseña numérica (otro numero entero), y no le permita seguir hasta que introduzca
como código 1024 y como contraseña 4567.*/

#include <stdlib.h>
#include <windows.h>
#include <stdio.h>
#include <cstdio>
#include <iostream>

int contra,usuario,usuario_set=1024,contra_set=4567;

int main(){
	do{
		if(usuario!=usuario_set){
			do{
				printf("Ingrese el numero de usuario: ");
				scanf("%i",&usuario);
			}while(usuario!=usuario_set);
		}
		printf("Ingrese el numero de contra: ");
		scanf("%i",&contra);
	}while(contra!=contra_set);
	printf("Ingreso");
}
