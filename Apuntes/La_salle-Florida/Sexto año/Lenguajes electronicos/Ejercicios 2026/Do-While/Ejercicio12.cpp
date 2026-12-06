/*Escribí el programa que sume entre sí los números correspondientes a las cifras de un
número entero ingresado por el usuario. Si se ingresa el 123, tiene que hacer: 1+2+3.
Resolvelo usando Do – While.*/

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
int num,num1,res,bucle;

int main(){
	miEtiqueta2:
		num=0;num1=0;res=0;bucle=0;
	miEtiqueta:
	printSlow("Ingrese un numero positivo y entero para sumar sus cifras entre si: ");
	scanf("%i",&num);
	if(num<0){
		printSlow("Ingreso un numero menor a cero.");
		goto miEtiqueta;
	}
	do{
		res=num%10; //Separa la cifra
		num=num/10;	//Opera para ir avanzando
		//printf("%i\n",res);
		num1=res+num1; //Suma las cifras
	}while(num!=0); //Nunca va a ser menor que cero y siempre debe ser distinto de cero.
	printSlow("La suma de todas las cifras es: ");printf("%i\n",num1); //Muestra el resultado
	printSlow("Si quiere volver a ejecutar el programa precione \"0\"\n");
	scanf("%i",&bucle);
	if(bucle==0){
		goto miEtiqueta2;
	}
	printSlow("El programa va a terminar en 3 segundos.\n");
	Sleep(3000);
}
