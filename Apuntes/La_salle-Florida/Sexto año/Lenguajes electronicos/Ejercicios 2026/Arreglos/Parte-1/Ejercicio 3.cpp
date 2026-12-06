/*Lo mismo que el anterior pero para diez números. Para recorrer al arreglo al guardar los
números y al mostrarlos, utilizá bucles For.*/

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

int arreglos=10,cont1;

main(){
	float num[arreglos];
	printSlow("Ingrese ");printf("%i",arreglos);printSlow(" numeros para luego verlos en orden inverso. Ingrese el primero:\n");
	for(cont1=0;cont1<arreglos;cont1++){
		scanf("%f",&num[cont1]);
		fflush(stdin);//Limpia el buffer del teclado
	}
	printSlow("Numeros ingresados en el oden inverso al que se ingresaron:\n");
	
	//printf("Arreglos: %i\n",arreglos);
	//printf("Cont1: %i\n",cont1);

	for(cont1=arreglos;cont1>=0;cont1--){
		printf("%f\n",num[cont1]); //Si le pongo el punto te los redondea a uno
	}
	printSlow("El programa va a terminar en 3 segundos.\n");		
	Sleep(3000);		
}
