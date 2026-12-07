/*Escribí el programa que te pida ingresar una frase y la muestre en pantalla
al revés. Por ejemplo, si se ingresa “Juan”, debería aparecer en pantalla
“nauJ”.*/

#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <cstdio>
#include <iostream>
#include <string>

int cont;
char frase[100];

int main(){
	printf("Ingrese una frase para luego verla en orden inverso:\n");
	gets(frase);
	printf("\nEste es el orden inverso de ");puts(frase);printf(" es:\n",frase);
	for(cont=100;cont>=0;cont--){
		printf("%c",frase[cont]);
	}
}
