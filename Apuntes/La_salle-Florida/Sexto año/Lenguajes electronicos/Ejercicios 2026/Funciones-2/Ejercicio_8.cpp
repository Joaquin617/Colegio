/*Escribí el programa que simule una calculadora simple con las cuatro operaciones básicas.
Tiene que pedir los números y mostrar el resultado en pantalla desde main. Tiene que dar
la opción de elegir la operación matemática a realizar. El menú y cada operación
matemática la tiene que realizar con funciones. Los operandos se guardan en variables
globales y los resultados en variables locales.*/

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
char ingreso_1[100],comparar;
//Funciones:
void suma(){
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9);
	float num=0,res=0;
	char ingreso;
	printSlow("Ingrese el primer numero (positivo, negativo con o sin coma): ");
	scanf("%f",&num);
	fflush(stdin);//Limpia el buffer del teclado
	res=res+num;
	printSlow("Ingrese el segundo numero:");
	scanf("%f",&num);
	fflush(stdin);//Limpia el buffer del teclado
	res=res+num;
	//printf("suma de los numeros ingresados es: %f",res);
	do{
		printSlow("Si decea ingresar mas numeros precione \"a\", si decea dejar de ingresar nuevos numeros precione cualquier\
 otro numero:");
		scanf("%c",&ingreso);
		fflush(stdin);//Limpia el buffer del teclado
		if(ingreso=='a'){
			printSlow("Ingrese el numero a ingresar: ");
			scanf("%f",&num);
			fflush(stdin);//Limpia el buffer del teclado
			res=res+num;
			//printf("suma de los numeros ingresados es: %f\n",res);
		}
	}while(ingreso=='a');
	printSlow("El suma de todos los numero ingrasdos es: ");printf("%f\n",res);
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);
}
void resta(){
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X2);
	float num=0,res=0;
	char ingreso;
	printSlow("Ingrese el primer numero (positivo, negativo con o sin coma): ");
	scanf("%f",&num);
	fflush(stdin);//Limpia el buffer del teclado
	res=num-res;
	printSlow("Ingrese el segundo numero:");
	scanf("%f",&num);
	fflush(stdin);//Limpia el buffer del teclado
	res=res-num;
	//printf("suma de los numeros ingresados es: %f",res);
	do{
		printSlow("Si decea ingresar mas numeros precione \"a\", si decea dejar de ingresar nuevos numeros precione cualquier\
 otro numero:");
		scanf("%c",&ingreso);
		fflush(stdin);//Limpia el buffer del teclado
		if(ingreso=='a'){
			printSlow("Ingrese el numero a ingresar: ");
			scanf("%f",&num);
			fflush(stdin);//Limpia el buffer del teclado
			res=res-num;
			//printf("suma de los numeros ingresados es: %f\n",res);
		}
	}while(ingreso=='a');
	printSlow("El resta de todos los numero ingrasdos es: ");printf("%f\n",res);
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);
}
void multiplicacion(){
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);
	float num=0,res=1;
	char ingreso;
	printSlow("Ingrese el primer numero (positivo, negativo con o sin coma): ");
	scanf("%f",&num);
	fflush(stdin);//Limpia el buffer del teclado
	res=res*num;
	printSlow("Ingrese el segundo numero:");
	scanf("%f",&num);
	fflush(stdin);//Limpia el buffer del teclado
	res=res*num;
	//printf("suma de los numeros ingresados es: %f",res);
	do{
		printSlow("Si decea ingresar mas numeros precione \"a\", si decea dejar de ingresar nuevos numeros precione cualquier\
 otro numero:");
		scanf("%c",&ingreso);
		fflush(stdin);//Limpia el buffer del teclado
		if(ingreso=='a'){
			printSlow("Ingrese el numero a ingresar: ");
			scanf("%f",&num);
			fflush(stdin);//Limpia el buffer del teclado
			res=res*num;
			//printf("suma de los numeros ingresados es: %f\n",res);
		}
	}while(ingreso=='a');
	printSlow("El producto de todos los numero ingrasdos es: ");printf("%f\n",res);
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);
}
void division(){
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);
	float num=0,res=1;
	char ingreso;
	printSlow("Ingrese el primer numero (positivo, negativo con o sin coma): ");
	scanf("%f",&num);
	fflush(stdin);//Limpia el buffer del teclado
	res=num;
	printSlow("Ingrese el segundo numero:");
	scanf("%f",&num);
	fflush(stdin);//Limpia el buffer del teclado
	res=res/num;
	//printf("suma de los numeros ingresados es: %f",res);
	do{
		printSlow("Si decea ingresar mas numeros precione \"a\", si decea dejar de ingresar nuevos numeros precione cualquier\
 otro numero:");
		scanf("%c",&ingreso);
		fflush(stdin);//Limpia el buffer del teclado
		if(ingreso=='a'){
			printSlow("Ingrese el numero a ingresar: ");
			scanf("%f",&num);
			fflush(stdin);//Limpia el buffer del teclado
			res=res/num;
			//printf("suma de los numeros ingresados es: %f\n",res);
		}
	}while(ingreso=='a');
	printSlow("El cociente de todos los numero ingrasdos es: ");printf("%f\n",res);
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);
}
void potenciacion(){
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X5);
	float base=0,res=1;
	int exponente=1,cont=0;
	char ingreso;
	printSlow("Ingrese la base (positivo, negativo con o sin coma): ");
	scanf("%f",&base);
	fflush(stdin);//Limpia el buffer del teclado
	printSlow("Ingrese el exponente (positivo o negativo pero siempre entero):");
	scanf("%i",&exponente);
	fflush(stdin);//Limpia el buffer del teclado
	if (exponente>=0){
	}else{
		base=1/base;
		exponente=(-1)*exponente;
	}
	for(cont=0;cont<exponente;cont++){
		printf("%f",res);
		res=base*res;
	}
	printSlow("La potenciacion de estos numero es: ");printf("%f\n",res);
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);
}
void radicacion(){
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X6);
	float base=0,res=1;
	int exponente=1;
	char ingreso;
	printSlow("Ingrese la base: ");
	scanf("%f",&base);
	fflush(stdin);//Limpia el buffer del teclado
	printSlow("Ingrese el indice  (debe ser entero): ");
	scanf("%i",&exponente);
	fflush(stdin);//Limpia el buffer del teclado
	res=pow(base,1.0/exponente);
	printSlow("La radicacion de estos numero es: ");printf("%f\n",res);
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);
}
void salir(){
	printSlow("El programa va a terminar en 3 segundos.");
	Sleep(3000);
	exit(0);//Finaliza el programa sin importar si esta en una funcion o no.
}
int menu(){
	int opcion=1;
	char frase[100];
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9);//CON 1 ES TEXTO EN AZUL Y FONDO NEGRO
	printSlow("- Opcion 1: Suma.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X2);//CON 2 ES TEXTO EN VERDE Y FONDO NEGRO
	printSlow("- Opcion 2: Resta.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);//CON 4 ES TEXTO EN ROJO Y FONDO NEGRO
	printSlow("- Opcion 3: Multiplicacion.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X4);
	printSlow("- Opcion 4: Division.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X5);
	printSlow("- Opcion 5: Potenciacion.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X6);
	printSlow("- Opcion 6: Radicacion.\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X8);
	printSlow("- Opcion 7: Salir del programa (con 7 o cualquier otro numero que no sea 1,2 o 3 ...1).\n\n");
	SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);//CON 7 ES TEXTO EN BLANCO Y FONDO NEGRO
	do{
		printSlow("Ingrese el numero segun la opcion seleccionada: ");
		scanf("%i",&opcion);
		switch(opcion){
		case 1:
			suma();
			break;
		case 2:
			resta();
			break;
		case 3:
			multiplicacion();
			break;
		case 4:
			division();
			break;
		case 5:
			potenciacion();
			break;
		case 6:
			radicacion();
			break;
		case 7:
			salir();
			break;
		default:
			salir();
		}	
	}while(opcion);
	
}
int main(){
	while(true){
		menu();
	}
}
