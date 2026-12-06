/* Estrategia de programacion:

Pensar los programas en funcion de una estrategia nos permite abordar los conflictos desde una forma mas universal. Primero pienso
en el problema luego en el prorama y como lo implemento con las primitivas que tengo.

   Procedimiento:
   
Es una subtarea de la tarea general que se puede ejecutar varias veces en un mismo programa. Dividir el programa en bloques mas pequeños ayuda a la
legebilidad del mismo.

   Primitiva:
   
Son las instrucciones que puede implementar el programa, o el automata (robot). Para que el programa resuelva el problema no debe cambiar la condicion inicial.
No me podes cambiar a ultimo momento la consigna.*/

// Como hacer anotaciones en el programa:

	/* Notas */
	// Notas de linea

// Declaracion de librerias:

#include <stdio.h> //Librerias basicas
#include <stdlib.h> //Librerias basicas
#include <windows.h> //Para texto lento
#include <cstdlib> // Required for system()
#include <iostream> // For console output (optional)
#include <string.h> //Para comparar palabras
#include <time.h> //la usamos para acceder al reloj de la maquina y sacar un numero semi aleatorio de ahi.
#include <cmath> // Necesaria para pow
#include <cmath> //Necesaria para sqrt

//Reglas basicas:

/* Todas las lineas terminan en punto y coma ";" 
   Las llaves definen sentencias, un bloque. 
   Si una funcion tiene mayusculas en alguna parte del programa no es natural de C, bendito sea Microsft en su infinita sabiduria.*/

int main(){
	//Aca adentro va el programa. Todo salvo la declaracion de librerias.
}

int main(){
	//Las variables se declaran aca.
	While(true){
		// Aca se repite indefinidamente el programa hasta que cerremos la ventana.
	}
}

//Funcion para mandar a dormir el microprosesador:

Sleep(1000);

/*El numero son milisegundos.
	Es una funcion de Microsoft.
	Hay que tener la libreria de windosw.
	
	1000=1seg
	60000=1min
	36000=1hora
	864000=1dia
	6048000=1semana
	2201472000=1año*/

//Ejemplo:
int main(){
	char chart;
	while(true){
		fflush(stdin);//Limpia el buffer del teclado
	}
}

// Cosas utiles para limpiar:

fflush(stdin);//Limpia el buffer del teclado

system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
   
return 0;// Con esto se puede finalizar el programa.

system("pause");//Lo pausa

exit(0);//Finaliza el programa sin importar si esta en una funcion o no.//Hay que poner un argumento en la funcion.

// Declaracion de variables:

std::string saludo = "Hola"; // Declara una cadena de caracteres, texto.
bool esEstudiante = true; // Declara un valor booleano, verdadero o falso.
char letra1,letra2,letra3; //Crea variables de tipo caracter, uno solo.
float res1,res2,vin,vres1,vres2; //Crea varibles de timo racionales, con coma.
int can_main; //Crea variables de tipo entero, sin coma.
/* las varibles no pueden tener espacios.
   las varibles no pueden empezar en numeros.
   Las varibles no pueden tener mayusculas.
   Las variables van separadas por coma. */

// ¿Como escribir texto en la terminal?:
 
printf("La caida de tension (volts) sobre la primera resistencia es de: %.3f \nLa caida de tension sobre la segunda resistencia es de: %.3f",vres1,vres2);

/* El ".2" es para limitar la cantidad de decimales que muestra.
   El "\n" es para que imprima un intro, sigue en la otra linea. "\" se hacee con "alt" + "92".
   El "%i/f/d" (en medio puede ir ".x")(Va i/f/d segun el tipo de variable que se quiera mostrar) es para mostrar una variable. 
   Las varibles a mostrar van al final y se separan por comas, las asigna en orden.
   El texto va entre comillas ("...") y parentesis (). 
   Se puede usar \"m\" para que aparescan las comillas.
   Si hay un texto muy largo se puede poner \ y seguir abajo. Ojo con los intro (\n) y los tabuladores:
		printf("Ingreso %.3f y %.3f.\n\nSi decea sumarlos ingrese s.\nSi decea multiplicarlos ingrese \"m\".\
\nSi decea restarlos ingrese r.\nSi desea dividirlos ingrese d.\n",num1,num2);*/

SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X51);
printf("CON 1 ES TEXTO EN AZUL Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X2);
printf("CON 2 ES TEXTO EN VERDE Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X3);
printf("CON 3 ES TEXTO EN CELESTE Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X4);
printf("CON 4 ES TEXTO EN ROJO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X5);
printf("CON 5 ES TEXTO EN ROSITA Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X6);
printf("CON 6 ES TEXTO EN OTRO VERDE Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X7);
printf("CON 7 ES TEXTO EN BLANCO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X8);
printf("CON 8 ES TEXTO EN GRIS Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X9);
printf("CON 9 ES TEXTO EN AZUL ELECTRICO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XA);
printf("CON A ES TEXTO EN VERDE ELECTRICO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XB);
printf("CON B ES TEXTO EN CELESTE ELECTRICO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XC);
printf("CON C ES TEXTO EN ROJO ELECTRICO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XD);
printf("CON D ES TEXTO EN ROSITA ELECTRICO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XE);
printf("CON E ES TEXTO EN AMARILLO ELECTRICO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0XF);
printf("CON F ES TEXTO EN BLANCO ELECTRICO Y FONDO NEGRO\n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X10);
printf("TEXTO EN OTRO AZUL \n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X11);
printf("TEXTO EN OTRO AZUL \n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X12);
printf("TEXTO EN OTRO AZUL \n");
SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),0X13);
printf("TEXTO EN OTRO AZUL \n");
      

SetConsoleTextAttribute(GetStdHandle (STD_OUTPUT_HANDLE),numero mas letra para cambiar el color);

/*Con esto puedo cambiar el color del texto que imprime en la terminal, una vez que lo hace hay que reinicialo.
No se si funciona para printSlow*/

#include <windows.h> //Para texto lento
// Funcion para que imprima lento (Gracias ChatGPT)
void printSlow(const char* text) {
    while (*text) {
        printf("%c", *text);
        fflush(stdout);  // Imprimir de una
        Sleep(30);      // 80 milliseconds delay
        text++;
    }
}

printSlow("El programa va a terminar en 3 segundos.\n");

/*Con esto se puede escribir un texto lentamente, aunque no funciona para imprimir variables.*/

// ¿Como pedir al usuario que ingese "algo"?:

scanf("%f",&res1);

/* La f cambia segun el tipo de varible que se vaya a ingresar.
   Luego del ampersand ("&") va el nombre de la variable. */

// ¿Como hacer cuentas?:

rese=1/(1/res1+1/res2+1/res3);

/* las operaciones se hacen con varibles.
   El "*" es para multiplicar.
   La "/" es para dividir.
   El "+" es para sumar.
   El "-" es para restar.
   Con "%" uno guarda el resto de la divicion.
   Los parentesis se hacen con parentesis "()". 
   Se puede hacer esto: "int can_main=24*60". 
   num=num1 Aca num adopta el valor de num1, es diferente de num==num1 y de num1=num. Es un igual de asignacion.*/
   
//Flags:

if(chart=='1'||chart=='2'||chart=='3'||chart=='4'||chart=='5'||chart=='6'||chart=='7'||chart=='8'||chart=='9'){
	printf("Toco un numero.\n");
	flag1=1;}
if(chart==' '){
	printf("Toco la tecla de espacio.\n");
	flag2=1;}
if (flag1!=1&&flag2!=1){
	printf("No toco la barra espaciadora ni un numero.\n");}
	
/*  Se usan los flags a modo de contadores para ver si una condicion se cumplio o no.
	La desventaja es que a veces se las puede remplazar por un else.*/
	
//Go to o etiquetas:

#include <iostream>

int main() {
    goto miEtiqueta; // Salta a la línea con miEtiqueta
    std::cout << "Este mensaje no se verá.\n";
miEtiqueta: // Esta es la etiqueta
    std::cout << "Has llegado aquí con goto.\n";
    return 0;}

/*  Go to es muy usada para salir de bucles repetitivos.
	No esta bien visto usarlas, hace el programa confuso.*/
//Otro ejemplo:

main(){
inicio:
	printf("Ingrese su contraseña\n"); scanf("%i",&chance);
	if(chance==codigo){
		printf("acceso concedido\n");}
	else{
		oportunidad=oportunidad-1; printf("Incorrecto\n");}
	if(oportunidad>1 && chance!=codigo){
		fflush(stdin);
		goto inicio;}
	printf("Acceso denegado por puto, reinicie\n");
	system("pause");}
   
/*---Extructuras condicionales---*/

// ¿Como se usa el "if"?: 

If(condicion){
	//Aca adentro van las sentencias.
}

/* Tengo el programa y va a decidir si algo es verdadero o falso.
   Muchas veces hay que preguntar por verdadero y por falso.
   Si es verdadero se cumplen ciertas sentencias.
   Si es falso continua.
   En condiciones pueden ir: ">,<,>=,<=,!= (distinto),== (igual de asignacion)".
   Si hay una sola sentencioa podemos ahorrar en llaves (al comienzo y al final), asi:
   
   if(letra!='A'){
		if(letra!='E'){
			if(letra!='I'){
				printf("Efectivamente '%c' no es una vocal.",letra);}}}
										
	if(letra!='A')
		if(letra!='E')
			if(letra!='I')
				printf("Efectivamente '%c' no es una vocal.",letra);}*/
											
// Operdores logicos para if (and y or):
	
	/* Operador logico or*/	
if(/*Condicion 1*/||/*Condicion 2*/||/*Condicion 3...*/){
	//Aca adentro van las sentencias.
}

    /* Operador logico and*/
if(/*Condicion 1*/&&/*Condicion 2*/&&/*Condicion 3...*/){
	//Aca adentro van las sentencias.
}

// ¿Como se usa el "else"?: 

If(/* Condicion*/){
	//Aca adentro van las sentencias.
}
else{
	//Aca adentro van las sentencias.
}
/*	Si se cumple la condicion hace una cosa, sino otra. Luego sigue con el programa.
	If y else van alineados.
	Aqui no se evaluan todas las condiciones.
	Va precedido por un if, por ejemplo: 
			
	if(chart==' '){printf("Toco la tecla de espacio.\n");}
	else{printf("No toco la barra espaciadora ni un numero.\n");}*/

// ¿Como se usa el "if else"?:

if(nota1>3&&nota2>3&&nota3>3&&nota4>3){
			if(promedio>=7){
				printf("El alumno aprobo con: %.3f\n",promedio);}}
		else if(promedio<=7||nota1<3||nota2<3||nota3<3||nota4<3){
				printf("El alumno no aprobo");}}
	
/*  La particularidad de esto es que se pueden encadenar un "else if" con un "else" u otros "else if".
	Establece una condicion de "seguridad". En este caso esta medio al pedo.*/
	
// ¿Como se usa el "switch"?:

switch(/*Expresion*/){
	case /*123*/:
		/*sentencia 1*/;
		break;
	case /*124*/:
		/*Sentencia 2*/;
		break;
	default:
		/*Sentencia "final"*/
}

/*  Viene el programa analisa una condicion. Si es verdadera hace una sentencia y sigue. Si es falsa analisa otra condicion. 
    Si esta condicion es verdadera ejecuta la segunda sentencia. Si es falsa se repite el proceso hasta que no hay mas condiciones.
	No se puede usar para otras variables que no sean int o char.
	Solo puedo evaluar si es igual o distinto. No mayor o igual. Se usa solo con igual.
	Hay una sola expresion, pero multiples condiciones.Por ejemplo si el numero ingresado es 1 hace a, si es 2 hae b.
	"123" deben ser constantes, NO VARIABLES!!!
	Si no ponemos un break hace todas las sentencias aunque sean falsas.*/
	
	//¿Como hacer bucles repetitivos?:
	
	while(/*condicion*/){
		//sentencia
	}
	
	/*  Va a ejecutar las sentencias siempre que la condicion sea verdadera.
		Las condiciones pueden ser las mismas que en if.
		Cuando sea falsa se va. Es un bucle repetitivo.*/
		
	do{
		do{
			do{
				printf("%.2i : %.2i : %.2i",horas,minutos,segundos);
				Sleep(10);
				system("cls");//limpia la terminal. Sistem abre ejecutores de windows.
				segundos=segundos+1;
			}while(segundos<60);
			segundos=0;
			minutos=minutos+1;
		}while(minutos<60);
		minutos=0;
		horas=horas+1;
	}while(horas<24);
	/*	El Do garantiza que almenos una ves se va a ejecutar. Se usa mucho para menus.*/
	
// ¿Como se cambia de variable int a float durante una parte especifica del programa o bicebersa?:

num1=(float)num/10;
num1=(int)num/10;

/*Esto se hace porque en ciertasoperaciones como diviciones pueden surgir problemas. De esta forma se los pueden solucionar. A veces hay que poner
10.0 Son particularidades del C*/

/* --- FOR --- */
for(inicializacion; condicion; incremento){
	//sentencias
}
//Inicializacion: se crea o define la variable (ej: int i=0)
//Condicion: mientras sea verdadera el bucle sigue
//Incremento: como cambia la variable en cada vuelta (i++, i--, i=i+2, etc)

main(){
	int cont,num=1;
	for(cont=0;cont<10;cont++){
		printf("%d",num);
		num=num++;
	}
}
//Lo mismo pero de otra forma.
main(){
	int cont; //Si declaras la variable contdora dentro del for solo la vas a poder usar dentro del for.Sino si la vas a poder usar en otras partes del programa.
	for(cont=1);cont<=10;cont++){
		printf("%d",cont);
	}
}
/*Lo que hace este programa es mostrar todos lo numeros del 1 al 10. Inicia una variable contadora en, establece la condicion de fin del bucle y su incremento.
Inicia una variable contadora, evalua una condicion. Si es falsa, se va. Si es verdadera ejecuta una sentencia e incrementa automaticamente la variable
contadora.
Se lo sule usar para contar mientras la condicion sea...
La condicion no tien porque ser la variable contadora.*/

/*--- VARIANTES DEL FOR ---*/

for(int i=0; i<=10; i=i+2){//Incremento distinto
	printf("%d\n",i); //muestra pares
}

for(int i=10; i>=0; i--){//Decreciente
	printf("%d\n",i);
}

int i=0;// Sin inicializacion dentro del for
for(; i<5; i++){
	printf("%d\n",i);
}

for(int i=0; i<5; ){//Sin incremento
	printf("%d\n",i);
	i++;
}

/*--- FOR ANIDADO ---*/

/* Un for dentro de otro for.
   Se usa cuando hay estructuras repetitivas dentro de otras.
   Ejemplo clasico: tablas, matrices, figuras.*/

for(int i=0; i<3; i++){
	for(int j=0; j<3; j++){
		printf("i=%d j=%d\n",i,j);
	}
}

/* Resultado:
   i=0 j=0
   i=0 j=1
   i=0 j=2
   i=1 j=0 ...*/
   
/* Ejemplo: tabla de multiplicar completa*/

for(int tabla=1; tabla<=3; tabla++){
	printf("Tabla del %d\n",tabla);
	for(int i=0; i<=10; i++){
		printf("%d x %d = %d\n",tabla,i,tabla*i);
	}
}

/*--- FOR PARA DIBUJOS (muy importante) ---*/

for(int fila=1; fila<=5; fila++){//Ejemplo: triangulo
	for(int col=1; col<=fila; col++){
		printf("*");
	}
	printf("\n");
}

/*--- BREAK Y CONTINUE ---*/

//break: Rompe el bucle completamente.
//continue: Salta esta iteracion y sigue con la siguiente.

for(int i=0; i<10; i++){
	if(i==5)break;
	printf("%d\n",i);
}
for(int i=0; i<10; i++){
	if(i==5)continue;
	printf("%d\n",i);
}

//Delay:

delay (1000);
/*Se usa de la misma forma que Sleep, lo usamos para arduino*/

//----Arreglos----

/*Es el uso de memoria para poder guardar variables. Puede ser de flow, int, char, etc. Tambien incluye extenciones como lo que hacemos en arduino con el 
"unsigned long ref=0". Al final de cualquier string hay un "/0" que indica que se termino de escribir el string, es el fin de string.*/

tipo nombre[cantidad de elementos]

//Ejemplo:

char frase[30]; //Esto es una declaracion
scanf("%.s",&frase); //Asi se pide un arreglo. La "s" es por que es un arreglo. Creo que no se puede poner el igual y un valor
printf("%.s",frase); //Imprime frase en la terminal.
printf("%.c",frase[2]); //Imprime lo que haya en el el espacio 2 que se le asigno a esa variable (mira el indice).
for(not=0;cont<30;cont++){
	printf("%.c",frase[cont]); //Muestra caracter por caracter del 0 al 30.
}

//Otro ejemplo:

int num[3]={35,27,42},ingreso=1;
printSlow("Ingrese un numero distinto de cero si quiere saber que hay en los arreglos: ");
scanf("%.i",ingreso);
if(ingreso!=0){
	printf("%.i\n",num[0]);
	printf("%.i\n",num[1]);
	printf("%.i\n",num[2]);
}

int temp[10]; //String con variable tipo int


strlen(frase); //Devuelve la posicion en la que esta el \0.
gets(frase); //Scanea el arreglo incluyendo espacios, no corta con espacio.
puts(frase); //Devuelve el string completo.
strcmp(arreglo,"hola"); //Devuelve un cero si dentro del arreglo hay un hola, hay que incluir: "#include <string.h>"
strlen(arreglo); //Devuelve la cantidad de caracteres en el string arreglos.

// Almacentamiento de datos:
/*Existen tres formas de almacenar datos. Con variables simples (int,float,char), con arreglos o strings y con estructuras. La primera guarda una unica variable,
la segunda varias variables del mismo tipo consecutivas y la tercera un mix de todas si asi lo queremos.*/

//Declaracion de variables en estructuras:
struct{
	//Aca van los distintos tipos de variables.
	int numero;
	float reales;
	char palabra[30];
}datos; //Aca va el nombre de la estructura.

//Escritura de una variable:

scanf("%.i",&datos.numero); //Va el nombre de la estructura, luego punto y por ultimo el nombre de la variable. Es lo mismo para printf.

//----Estructuras----

/*Es como un arreglo pero puede tener diferentes tipos de variables y arreglos en su interior. Sirve para ordenar el programa e identificar un grupo de variables.*/
struct{
	// Aca van las variables, acepta de cualquier tipo. Tambien arreglos.
	float duracion;//seran 3,9 minutos...Por ejemplo
	char artista[100],titulo[100];
}cancion; //Al fianl va el nombre

int condicion=0;

int main(){
	printSlow("Este programa permite guardar la duracion de una cancion, el nombre del artista asi como el de la cancion.El programa lo hira guiando y luego te \
permnite ver esa informacion.\n");
	printSlow("Ingrese el titulo de la cancion:");gets(cancion.titulo);
//Para llamar una variable debemos usar la estructura: nombre.nombre Siendo el primero de la estructura y el segundo la variable.
	printSlow("Ingrese el nombre de la cancion:");gets(cancion.artista);
	printSlow("Ingrese la duracion de la cancion con el siguiente formato (3.9 minutos):");scanf("%f",&cancion.duracion);
	
	printSlow("Si queres ver la informacion ingresada preciona 0:");
	scanf("%.i",&condicion);
	if(condicion==0){
		printSlow("El titulo de la cancion:");puts(cancion.titulo);
		printSlow("El nombre de la cancion:");puts(cancion.artista);
		printSlow("La duracion de la cancion es:");printf("%.2f\n",cancion.duracion); //Si poes  coma ampersan te debuelve la posicion de memoria.
	}
}

/* ---- Funciones ---- */
// Bool no existe en c estandar, en c++ y arduino si.
/*Es una porcion de programa que una invoca y ejecuta ciertas tareas.*/

Tipo nombre(tipo parametro1, tipo parametro2) {
    //Aca van las sentencias, lo que se va a ejecutar. Las llaves delimitan un bloque de sentencias.
    return valor;
}

//El tipo de la funcion puede ser: void (vacio, no devuelve nada), int, float, char y depende de lo que devuelve (return 0;).
//Se cumplen las mismas restricciones que con las variables comunes.
//Siempre hay que respetar la funcion main.

/* ---- Variables locales y globales ---- */

//Local se declara dentro de la funcion o bloque y solo se puede utilizar en ese ambito.
//Global se declara fuera de las funciones y puede ser accesible desde distintas funciones del archivo.

int contador_global = 0;
void incrementar() {
    int cantidad = 1; // Local.
    contador_global += cantidad;
}

/* ---- Cambio de base ---- */

printf("De esta fomra imprimimos un nuemero en base 8 (octal): %o",num);//El numero 8 va a verse en base 8.

//Base 8 - Octal - o
//Base 16 - Hexadecimal - X o x (cambia como se ven las letras)

/* ---- Funciones recursivas ---- */

/*Es cuando una funcion se llama a si misma. Es util para algunos algoritmos, pero se recomienda evitarlas, porque si no funciona la condicion de seguridad
el programa se traba y no hay forma de salir de ahi.Este es un ejemplo:*/

float potencia(float basef, float expof){
    float resu;
    if(expof==0) return 1;
    resu=potencia(basef,expof-1)*basef;//Se llama a sí misma pero con el exponente decrementado
    return resu;                                  
}
int main(){
	float base,exponente;
	while(true){
		printSlow("Ingrese la base de la potencia que decea hacer: ");scanf("%f",&base);
		printSlow("Ingrese el exponente de la potencia que decea hacer: ");
		miEtiqueta: // Esta es la etiqueta
		scanf("%f",&exponente);
		if(exponente>=1){
			printSlow("El resultado de la operacion es: ");printf("%f\n",potencia(base,exponente));}
		else{
			printSlow("Ingreso un numero no valido, el expoiennte debe ser mayor o igual a 1: ");
			goto miEtiqueta; // Salta a la línea con miEtiqueta
}}}

/* ---- Bucle burbuja ---- */

/*Sirve para ordenar un arreglo de mayor a menor, es muy simple, no es el mas eficiente. Compara cada numero con el adyacente. Este es un ejemplo:*/
#define TAMAÑO_DEL_ARREGLO 100
void intercambiar(int num1, int num2, int indice){
	int aus1=0,aus2=0;
	aus1=num1;
	aus2=num2;
	num_ale[indice+1]=aus1;
	num_ale[indice]=aus2;
}
void ordenar(){
	int cont=0,cont1=0;
	for(cont=1;cont<TAMAÑO_DEL_ARREGLO;cont++){
		for(cont1=0;cont1<(TAMAÑO_DEL_ARREGLO-cont);cont1++){//Si no hago el 100-cont en las primeras pasadas ejecuta solo los primeros numeros.
			if(num_ale[cont1]>num_ale[cont1+1]){
				intercambiar(num_ale[cont1],num_ale[cont1+1],cont1);
}}}}
/* ---- Como crear numeros aleatorios ---- */

/*En realidad no podemos generar un numero totalmente aleatorio. Pero lo mas cercano que tenemos es el ciclo del procesador que tiene muchos digitos, esto hace muy
poco probable que en otro momento en el que corramos el programa se repita, es muy poco probable. Para hacer esto necesitamos la siguiente libreria y la funcion rand:*/
#include <time.h> //la usamos para acceder al reloj de la maquina y sacar un numero semi aleatorio de ahi.
int tirar(){
	int num_aleatorio=0;
	num_aleatorio=rand()%6+1;//El 6 determina cuantos numeros puede crear (6 en este caso, 0-6).
	return num_aleatorio;
}
/* ---- Como encriptar arreglos o una variable ---- */

/*Para encriptar algo necesitamos una clave y vamos a usar al operacion logica XOR. De esta forma solo aquel con la clave puede desencriptar el texto. Para encriptarlo y
hacer el proceso inverso simplemente hay que repetir la operacion.*/
void generar_clave() {
    clave = rand() % 255 + 1; // Clave XOR de 1 byte //Crea un numero aleatorio entre el 1-256.
    //printf("Clave de encriptacion: %i",clave);
}
char encriptar(){
	generar_clave();
	int cont=0;
	for(cont=0;cont<strlen(frase); /*Devuelve la cantidad de caracteres en el string arreglos.*/cont++){
		encriptado[cont]=frase[cont]^clave;
	}//printf("Texto encriptado: ");puts(encriptado);
}

/* ---- ¿Como crear tus propias librerias? ---- */

/*Para crear tu propia libreria debes crear un archivo en con tus funciones y nada mas y guardarlo como .h en la misma carpeta que tu programa y para incluirlo:*/
#include "nobre_de_la_libreria.h"//Va con el resto de las librerias//Debe ir todo junto y en minuscula.

/* ---- Punteros ---- */

/*Implica no solo trabajar con el contenido de las variables, sino tambien de su direccion en la memoria. Esto nos permite hacer cosas muy interezantes.*/
printSlow("Este es el contenido de la variable entera num: ");printf("%i\n",num);
printSlow("Este es la direccion de la variable entera num: ");printf("%i\n",&num);
//Por ejemplo con la primera opcion vemos el valor de Num, pero con la segunda la ubicacion que puede (casi siempre lo es) ser distinta al contenido.
printSlow("Este es el contenido de la variable entera num2: ");printf("%i\n",*punt2);
//Con esta opcion vemos el continido de lo que esta guardado en el puntero numero 2.

// "&" ---> Entrega la dirreccion de una variable.
// "*" ---> Entrega el contenido de una dirreccion.

/* ---- Uso en funciones ---- */
int sumar(int *numa, int *numb){
	int resultado=*numa+*numb;
	*numa=0;*numb=0;//Pongo ambos numeros en 0
	return resultado;}
int main(){
	int num1,num2;//Declaracion de variables.
	printSlow("Ingrese el num1 para sumarlo a num2: ");scanf("%i",&num1);fflush(stdin);//Limpia el buffer del teclado
	printSlow("Ingrese el num2: ");scanf("%i",&num2);fflush(stdin);//Limpia el buffer del teclado
	printSlow("La suma de los dos numeros es: ");printf("%i\n",sumar(&num1,&num2));
	printSlow("El valor de num1 es: ");printf("%i\n",num1);printSlow("El valor de num2 es: ");printf("%i\n",num2);//Muestro los numeros.
}
/*Este programa crea 2 numeros, pasa sus direcciones a una funcion, la funcion toma las direccion y lee el contenido, lo suma y entrega un numero. Ademas coloca los 
numeros en cero.*/

/* ---- Uso de punteros con arreglos en funciones ---- */
void cuadrado(float *arreglo){//El nombre de un arreglo ya actúa como un puntero a su primer elemento, por eso no es necesario "cuadrado(&arreglo)"
	for(int cont=0;cont<TAMANO;cont++){
		arreglo[cont]=pow(arreglo[cont],2);
}}
cuadrado(arreglo);//Esto va cuando queremos llamar.

/* ---- Funcion para ver el espacio disponiblo en un string ---- */

int espacioBacio(float *inicio,float *actual){//
	float *punt1,*punt2;
	int espacio_libre;
	punt2=inicio + TAMANO-1;//Aunta a la ultima posicion
	punt1=actual;//Apunta a donde esta el /0.
	espacio_libre=punt2-punt1;
	return espacio_libre;
}
float promedio(float *arreglo){
	float resultado;
	for(int cont=0;cont<TAMANO;cont++){resultado=resultado+arreglo[cont];}
	return resultado=resultado/TAMANO;}
int main(){
	float arreglo[TAMANO];//Declaramos arreglo.
	printSlow("En este programa va a poder ingresar hasta 15 numeros y ver en cada ingreso el promedio y cuantos espacios libres quedan.\n");
	for(int cont=0;cont<TAMANO;cont++){
		printSlow("Ingrese el num ");printf("%i: ",cont+1);scanf("%f",&arreglo[cont]);//Cargamos numero por numero.
		printSlow("    -    El espacio libre es: ");printf("%i\n",espacioBacio(arreglo,&arreglo[cont]));//Pasamos la primera dirrecion y la actual (cont).
	}
	printSlow("El promedio de todos los numeros ingresados hasta ahora es: ");printf("%f\n",promedio(arreglo));salir();}
