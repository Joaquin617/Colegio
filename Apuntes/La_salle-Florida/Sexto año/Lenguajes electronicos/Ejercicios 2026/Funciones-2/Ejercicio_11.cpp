/*Escribí el programa que convierta un número decimal ingresado por el usuario a octal, hexa
y binario. Resolvelo usando una función para cada operación.
Estas funciones deben estar en una librería que tenés que crear llamada
“cambio_de_base” y el programa la debe invocar.*/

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
//Variables globales:
int ingreso=0;
//Funciones:
float separar(float num){
	//Con esto separo la parte entera de la racional.
    int part_entero=(int)num;
    float part_racional=num-part_entero;
    //printf("%i\n",part_entero);
    //printf("%f\n",part_racional);
}
void hexadecimal(int num){
	int resultado[1000];//Del 0-500 son los enteros. Del 501-1000 los racionales
	int resultado_final[1000];//Del 0-500 son los enteros. Del 501-1000 los racionales
	int cont=0;
	int cont1=0;
	int cont2=1;
	int fin_de_numero_entero=0;
	if(num==0){
		printf("El numero ingresado en octal es: \"0\"");
	}
      while(num>0){
		resultado[cont]=num%16;
            num/=16;
            cont++;
     	}
	fin_de_numero_entero=cont;
	//printf("Inversion\n");
	for(cont1=0;cont1<=fin_de_numero_entero;cont1++){
		resultado_final[cont1]=resultado[cont];
		cont--;
		//printf("cont-1: %i\n",cont1);printf("cont: %i\n",cont);
	}
	printSlow("El numero ingresado en hexadecimal es: ");
	for(cont2=1;cont2<=fin_de_numero_entero;cont2++){
		if(resultado_final[cont2]>9){
			if(resultado_final[cont2]==10)printf("A");
			if(resultado_final[cont2]==11)printf("B");
			if(resultado_final[cont2]==12)printf("C");
			if(resultado_final[cont2]==13)printf("D");
			if(resultado_final[cont2]==14)printf("E");
			if(resultado_final[cont2]==15)printf("F");
			if(resultado_final[cont2]==16)printf("G");
		}else{
			printf("%i",resultado_final[cont2]);	
		}
	}
	printf("\n");
}
void octal(int num){
	int resultado[1000];//Del 0-500 son los enteros. Del 501-1000 los racionales
	int resultado_final[1000];//Del 0-500 son los enteros. Del 501-1000 los racionales
	int cont=0;
	int cont1=0;
	int cont2=1;
	int fin_de_numero_entero=0;
	if(num==0){
		printf("El numero ingresado en octal es: \"0\"");
	}
      while(num>0){
		resultado[cont]=num%8;
            num/=8;
            cont++;
     	}
	fin_de_numero_entero=cont;
	//printf("Inversion\n");
	for(cont1=0;cont1<=fin_de_numero_entero;cont1++){
		resultado_final[cont1]=resultado[cont];
		cont--;
		//printf("cont-1: %i\n",cont1);printf("cont: %i\n",cont);
	}
	printSlow("El numero ingresado en octal es: ");
	for(cont2=1;cont2<=fin_de_numero_entero;cont2++){
		printf("%i",resultado_final[cont2]);
	}
	printf("\n");
}
void binario(int num){
	int resultado[1000];//Del 0-500 son los enteros. Del 501-1000 los racionales
	int resultado_final[1000];//Del 0-500 son los enteros. Del 501-1000 los racionales
	int cont=0;
	int cont1=0;
	int cont2=1;
	int fin_de_numero_entero=0;
	//printf("El numero para convertir es: %i\n",num);
	if(num==0){
		resultado[500]=0;
	}
	while(num>0){
		if(num%2==0){
			resultado[cont]=0;
			cont++;
			if(cont>500){
				printSlow("El numero esta fuera de rango.");
				//salir();
			}
		}else{
			resultado[cont]=1;
			cont++;
			if(cont>500){
				printSlow("El numero esta fuera de rango.");
				//salir();
			}
		}
		//printf("El numero cenvertido tien N digitos (cont): %i\n",cont);
		num=num/2;
	}
	fin_de_numero_entero=cont;
	//printf("Inversion\n");
	for(cont1=0;cont1<=fin_de_numero_entero;cont1++){
		resultado_final[cont1]=resultado[cont];
		cont--;
		//printf("cont-1: %i\n",cont1);printf("cont: %i\n",cont);
	}
	printSlow("El numero ingresado en binario es: ");
	for(cont2=1;cont2<=fin_de_numero_entero;cont2++){
		printf("%i",resultado_final[cont2]);
	}
	printf("\n");
}
void salir(){
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
	exit(0);//Finaliza el programa sin importar si esta en una funcion o no.
}
int main(){
	while(true){
		printSlow("Este programa convierte un numero positivo entero ingresado por el usuario de base 10 a hexadecimal, octal y binario. Ingrese el numero positivo (si de\
sea salir presione uno menor a 0): ");
		scanf("%i",&ingreso);
		fflush(stdin);//Limpia el buffer del teclado
		if(ingreso<0){
			salir();
		}
		hexadecimal(ingreso);
		octal(ingreso);
		binario(ingreso);
	}
}
