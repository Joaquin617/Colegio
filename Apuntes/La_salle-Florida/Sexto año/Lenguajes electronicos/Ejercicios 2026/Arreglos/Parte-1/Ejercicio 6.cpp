/*Creá el programa que almacene en una tabla el número de días que tiene cada mes
(supondremos que es un año no bisiesto), pida al usuario que le indique un mes (1=enero
12=diciembre) y muestre en pantalla el número de días que tiene ese mes.*/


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

int arreglos=12,cont,mes; //Contadores y cantidad de numeros del arreglo

main(){
	
	float num[arreglos],mayor; //Declaracion de numeros racionales.
	
	for(cont=1;cont<=arreglos;cont++){
		if(cont==1||cont==3||cont==5||cont==7||cont==8||cont==10||cont==12){
			num[cont]=31;
		}
		else{
			if(cont!=2){
				num[cont]=30;
			}
			else{
				num[cont]=28;
			}
		}
	}
	
	while(true){
		
		printSlow("Ingrese el numero el numero de mes para saber cuantos dias tiene en un año no bisiesto. Ingrese:\n");
		
		miEtiqueta: // Esta es la etiqueta
		
		scanf("%i",&mes);
		fflush(stdin);//Limpia el buffer del teclado
		
		if(mes>arreglos||mes<=0){ //Sistema de seguridad.
			printSlow("Ingreso un numero no valido. Vuelva a intentarlo: \n");
			goto miEtiqueta; // Salta a la línea con miEtiqueta
		}
		else{
			printSlow("El mes (");printf("%i",mes);printSlow(") ingresado tiene ");printf("%.f",num[mes]);printSlow(" dias.");
			Sleep(5000);
			system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
		}
	}
		
	printSlow("El programa va a terminar en 3 segundos.\n");		
	Sleep(3000);		
}
