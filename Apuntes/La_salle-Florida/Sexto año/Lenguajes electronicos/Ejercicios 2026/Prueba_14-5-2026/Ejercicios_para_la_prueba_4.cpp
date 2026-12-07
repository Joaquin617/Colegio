/*Creá un programa que calcule y muestre en pantalla cuántas cifras tiene un número
entero positivo. Resolvelo utilizando while.*/

#include <stdlib.h>
#include <windows.h>
#include <iostream>
#include <stdio.h>
#include <cstdlib>

int num,cifras,num1;
	
int main(){
	
	printf("Este programa cuenta la cantidad de cifras que tiene un numero entero positivo.\n");
	scanf("%i",&num);
	
	num1=num;
	
	while(num1>0){
		num1=num1/10;
		cifras++;
		//printf("%i\n",num1);
	}
	
	printf("El numero %i tiene %i cifras.\n",num,cifras);
}
