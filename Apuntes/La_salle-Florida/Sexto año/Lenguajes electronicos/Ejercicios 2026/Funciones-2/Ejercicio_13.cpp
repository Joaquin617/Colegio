/*Diseñá el programa que mediante una función calcule la potencia de un número. Pedirá la
base y el exponente y mostrará el resultado. Las multiplicaciones sucesivas las tenés que
resolver usando una función recursiva.*/

// Declaracion de librerias:

#include <stdio.h> //Librerias basicas
#include <stdlib.h> //Librerias basicas
#include <windows.h> //Para texto lento
#include <cstdlib> // Required for system()
#include <iostream> // For console output (optional)
#include <string.h> //Para comparar palabras
#include <time.h> //la usamos para acceder al reloj de la maquina y sacar un numero semi aleatorio de ahi.
#include <cmath> //Necesaria para pow
#include <cmath> //Necesaria para sqrt
#include <time.h> //la usamos para acceder al reloj de la maquina y sacar un numero semi aleatorio de ahi.

// Funcion para que imprima lento (Gracias ChatGPT)
void printSlow(const char* text) {
    while (*text) {
        printf("%c", *text);
        fflush(stdout);  // Imprimir de una
        Sleep(30);      // 80 milliseconds delay
        text++;
    }
}
//Funciones:
float potencia(float basef, float expof){
    float resu;
    if(expof==0) return 1;
    resu=potencia(basef,expof-1)*basef;//Se llama a sí misma pero con el exponente decrementado
    return resu;                                  
}
int main(){
	float base,exponente;
	while(true){
		printSlow("Ingrese la base de la potencia que decea hacer: ");
		scanf("%f",&base);
		printSlow("Ingrese el exponente de la potencia que decea hacer: ");
		miEtiqueta: // Esta es la etiqueta
		scanf("%f",&exponente);
		if(exponente>=1){
			printSlow("El resultado de la operacion es: ");printf("%f\n",potencia(base,exponente));
		}
		else{
			printSlow("Ingreso un numero no valido, el expoiennte debe ser mayor o igual a 1: ");
			goto miEtiqueta; // Salta a la línea con miEtiqueta
		}
	}
}
