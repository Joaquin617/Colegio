/*Escribí un programa que pida al usuario 5 números, los guarde en una tabla, calcule su
promedio y después muestre en pantalla el promedio y los datos tecleados.*/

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

int arreglos=10,cont1,cont2,cont3;

main(){
	float num[arreglos],promedio,num1;
	printSlow("Ingrese ");printf("%i",arreglos);printSlow(" numeros para luego verlos en orden y su promedio. Ingrese el primero:\n");
	for(cont1=0;cont1<arreglos;cont1++){
		scanf("%f",&num[cont1]);
		fflush(stdin);//Limpia el buffer del teclado
	}
	printSlow("Numeros ingresados en el oden de ingreso:\n");
	
	//printf("Arreglos: %i\n",arreglos);
	//printf("Cont1: %i\n",cont1);
	//printf("Cont2: %i\n",cont2);

	for(cont2=0;cont2<=arreglos;cont2++){
		printf("%f\n",num[cont2]); //Si le pongo el punto te los redondea a uno
	}
	
	printSlow("Promedio de numeros ingresados: ");
	for(cont3=0;cont3<=arreglos;cont3++){
		num1=num1+num[cont3];
		//printf("%f\n",num[cont3]);
	}
	promedio=num1/arreglos;
	printf("%f\n",promedio);
	
	printSlow("El programa va a terminar en 3 segundos.\n");		
	Sleep(3000);		
}
