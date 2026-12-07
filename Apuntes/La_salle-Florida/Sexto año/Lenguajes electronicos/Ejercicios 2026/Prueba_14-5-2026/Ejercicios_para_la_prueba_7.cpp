/*Escribí el programa que muestre en pantalla todos los múltiplos de 2 desde un número
ingresado por el usuario hasta un número también ingresado por el usuario. Resolvelo
usando while.*/

#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <cstdio>
#include <iostream>

int num,limite,inicio;

int main(){
	
	printf("Ingrese un numero entero y positivo, a partir de el se mostraran en pantalla todos sus numero hasta un numero tambien ingresado por usted. Ingrese el inicio: ");
	scanf("%i",&inicio);
	printf("Ingrese el limite (debe ser mayor que el inicio): ");
	scanf("%i",&limite);
	if(inicio%2==0){
		num=inicio; //El dato de la izquierda se le asigna al de la dereha.
		//printf("entro if");
	}
	else{
		num=inicio+1;
		//printf("entro else");
	}
	printf("Estos son los multiplos de dos de %i hasta %i:\n",inicio,limite);
	while(num<=limite){
		printf("%i\n",num);
		num=num+2;
		
	}
}
