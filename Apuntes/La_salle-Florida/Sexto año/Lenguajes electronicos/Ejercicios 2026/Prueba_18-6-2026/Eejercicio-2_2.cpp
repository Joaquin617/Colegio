/*Creá el programa que pida ingresar una frase y una letra y que muestre
cuántas veces aparece esa letra en la frase.*/

#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <cstdio>
#include <iostream>
#include <string>

int main(){
	int cont,cont2=0;
	char frase[100],letra;
	
	printf("Ingrese una frase para ver cuantas veces aparece un caracter alli:\n");
	gets(frase);
	printf("Ingrese el caracter con el que quiere comparar: ");
	scanf("%c",&letra);
	for(cont=0;cont<100||frase[cont]=='/0';cont++){
		if(frase[cont]==letra){
			cont2++;
		}
	}
	printf("En la frase: ");puts(frase);printf("hay %i %c.",cont2,letra);
}

