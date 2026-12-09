//----Cosas basicas de arduino----

/*Evitar usar el pin 0 y 1 de los digitales porque por hai pide y da informacion cuando carga el programa, no se va a cargar correctamente si cuando lo
queremos hacer tenemos algo conectado fisicamente a ellos.*/

const int led=8; /*Arriba de todo se declaran que pines van a ir con cada variable. Siempre se usa int y const es para fijar elnobre, no poder usarlo
en otro lkado del programa*/
void setup() {
  // Aca van las cosas que se ejecutan una sola vez.
  pinMode(led,OUTPUT); //Declaramos el tipo de pin. Puede ser INPUT, OUTPUT y INPUT_PULLUP (Incorpora una resistencia de pull up)
}

void loop() {
  //Aca van las cosas que se ejecutan infinitamente.
  digitalWrite(led,HIGH); //Activa el pin 8
  delay(1000);
  digitalWrite(led,LOW); //Desactiva el pin 8
  delay(1000);
}

void loop() {
  /*digitalWrite(led1,HIGH); Se hacen anotaciones igual que en C
  delay(1000);
  digitalWrite(led1,LOW);
  delay(1000);*/
  int pot=analogRead(potPin)/4; /*Hace una lectura del pin analogico y lo divide por 4 para compensar que de entrada hay 1023 niveles,
  pero de salida solo 255*/
  if(pot>=127){ //El if funciona igual que en C
    digitalWrite(led,HIGH);
  }
  else{
    digitalWrite(led,LOW);
  }
}

// Escritura en una terminal:
void setup() {
	Serial.begin(600); //Hay que poner un numero aca que define la tasa de refresco.
}
void loop() {
	Serial.println("entro1"); //Muestra en: "Tools + Serial monitor"
}
/*En este caso muestra un texto. Pero de esta forma se puede hacer texto mas variable:*/
	Serial.print("Valor del Preset: ");
	Serial.print(pot);//Aca va la variable, no existe el "\n"
	Serial.println(" ohms"); //Con el "ln" salta a la proxima linea.
	
// Como trabajar con tiempo:

/*Existen dos tipos de programas los bloqueantes y no bloqueantes. Se puede ejecutar una sola cosa a la vez, mientras que en el otro no. "Si el programa se bloquea y no hace nada,
en el 90% de los casos no esta bien." No es recomendable usar delay para pausas superiores a 10 milisegundos.*/
const int led=8;
bool estadoled=false;
unsigned long ref=0; //Unsigned long modifica el tipo de dato. Indica que siempre va a ser positivo. Gana el bit mas significativo, duplica la cantidad de info que se puede guardar.
void setup() {
	pinMode(led,OUTPUT);
}
void loop() {
  if(millis()-ref>=1000){ //millis debuelve un numero que corresponde a cuanto tiempo paso desde que se inicio el programa. Compara hasta que la diferencia sea un segundo.
    estadoled=!estadoled;
    ref = millis(); //Establece una nueva referencia para "reiniciar" el cronometro. Va a contar un segundo desde la ultima vez que entro.
  }
  digitalWrite(led,estadoled);
}

//	Antirrebote:

unsigned long ref=0; //Esto es para el tiempo
bool toquep=false;
bool toqued=false;

void loop() {
  if(digitalRead(pullpin)==LOW && toquep==false){ //Si cuando lee el pulsador es low y la variable "toque p" es falsa...
    toquep=true; //Cambia la variable a true porque entiende que se pulso y 
    ref=millis(); //Establece un nueva referencia de tiempo.
  }
  if(millis()-ref>=100 && toquep==true){ //Pero si luego de 100 milisegundos "toque p" sigue siendo true entra al if.
    if(digitalRead(pullpin)==LOW){ //Si se mantiene el LOW setea las variables asi:
      toquep=false;
      toqued=true;
    }
    else{ //Sino las debuelve al estado original
      toquep=false;
      toqued=false;
    }
  }
  
//	Uso de la memoria eprom:

#include <EEPROM.h> //Hay que agregar esta libreria

Serial.begin(9600);
// EEPROM.write(direccion, valor)
// Direccion: posición de memoria EEPROM donde se va a guardar el dato.
// Valor: dato de 1 byte que se desea almacenar (0 a 255).
// Siempre realiza la escritura, aunque el valor anterior sea igual.
EEPROM.write(0, 100);
// Solo realiza la escritura si el nuevo valor es distinto al existente.Preserva la vida útil de la EEPROM.
EEPROM.update(0, 100);
// EEPROM.put(direccion, variable)
// Direccion: posición inicial de la EEPROM donde se guardará la variable.
// Variable: dato completo que se desea almacenar, por ejemplo int, float o struct.
// Guarda una variable completa en la EEPROM, ocupando tantos bytes como sean necesarios según el tipo de dato.
int numero = 1234;
EEPROM.put(10, numero);
// EEPROM.read(direccion)
// Direccion: posición de memoria EEPROM desde donde se leerá 1 byte.
// Devuelve el valor almacenado en esa dirección.
Serial.println(EEPROM.read(0));
// EEPROM.get(direccion, variable)
// Direccion: posición inicial de la EEPROM desde donde se leerá el dato.
// Variable: variable donde se almacenará el valor leído.
// Lee tantos bytes como ocupe la variable indicada. La función sabe cuántos bytes leer según el tipo de esa variable.
int leido;
EEPROM.get(10, leido);
Serial.println(leido);

//	Ejemplo de uso:

#include <EEPROM.h> //Incorpora una libreria.
unsigned long ref=0;
int pullpin=5,ledpin=8;
bool toquep=false;
bool toqued=false;
bool estadoled=false;

void setup() {
  Serial.begin(600);
  pinMode(pullpin,INPUT_PULLUP);
  pinMode(ledpin,OUTPUT);
  EEPROM.get(0,estadoled); //Toma el ultimo estado de la memoria eprom
  digitalWrite(ledpin,estadoled); //Debuelve el ultimo estado de la memoria eprom
}

void loop() {
  if(digitalRead(pullpin)==LOW && toquep==false){
    toquep=true;
    ref=millis();
  }
  if(millis()-ref>=50 && toquep==true){
    if(digitalRead(pullpin)==LOW){
      toquep=false;
      toqued=true;
      estadoled=!estadoled;
      EEPROM.update(0,estadoled); //Actualiza la memoria eprom
    }
    else{
      toquep=false;
      toqued=false;
    }
  }
  digitalWrite(ledpin,estadoled);
}

// ----Estrategias para cuidar la EEPROM:

/*	1 - Usar update, solo escribe la memoria si el valor cambio.
	2 - No escribirla siempres, por ejemplo hacerlo cada un segundo.*/
	
if(millis()-ref>=1000){
   EEPROM.update(0,valor);
}

/*	3 - Usar un indice y cambiar la celda en la que se escribe. Por ejemplo uso la celda 0 como indice, y las 254 restantes para guardar variables. El problema es que el indice
va a morir mucho mas rapido que el resto.*/
	
int indice=EEPROM.read(0)+1; //Lee lo que hay en la celda 0 y le suma 1. Sino inicias la variable "contadora" en 1.
EEPROM.write(indice,variable_a_guardar);
indice++; //Prepara el siguiente indice
EEPROM.write(0,indice); //Guarda en la celda 0 cuál será la próxima dirección.
	
/*	4 - Usar un super indice que nos indique que indice usar para guardar la variable en una celda. Es un doble indice.*/

int super_indice=EEPROM.read(0); //El super indice indica donde esta realmente el indice.
indice=EEPROM.read(super_indice); //Lee el índice real.
EEPROM.write(indice,variable_a_guardar); //Guarda el dato
indice++; //Prepara el siguiente indice
EEPROM.write(super_indice,indice); //Actualiza el índice real.
if(super_indice==255){ //Verifica límite
   super_indice=1; //Reinicia el super índice
}
EEPROM.write(0,super_indice); //Guarda el super indice en la celda cero.
EEPROM.write(super_indice,1); //Inicializa el nuevo índice.

/* ---- Operaciones Binarias:

	1 - AND --> "&"
	2 - OR --> "|"
	3 - XOR --> "^" (Alt Gr + [{^)	
	4 - Not --> "~" (Alt Gr + *+~)
	5 - left shift --> "<<"
	6 - right shift --> ">>"
	
Nota: Si es doble ("&&") es una comparacion como la que usabamos con el if.

Ejemplos:*/

int res=5&10 //Convierte los numeros a binario y realiza la operacion and, queda "0000|2".
int res=5|10 //Convierte los numeros a binario y realiza la operacion or, queda "1111|2=15|10=F|16".
1010<<2 --> 101000 //Mueve 2 para la izquierda.
1010>>2 --> 0010 //Mueve 2 para la derecha.

//Aplicacion de shifteos:

int valor=010101010101010;//Es muy grande y no entra en la EEprom, lo vamos a dividir en dos.
int valor by_high=valor>>8;//Separamos los 8 bits mas significativos. Queda: "10101010".
int valor by_low=valor&0FF;//Tambien se pueden usar valores en base 16 (este es "11111111"). Queda: "0000000010101010".

//Hasta aca seria lo que hece la funcion put del eeprom.

int valor=010101010101010;
valor_by_high=valor_by_high<<8;//Queda: "1010101000000000".
valor by_high|valor by_low; //1010101000000000 le aplica el or con 0000000010101010, por lo que queda el original.

// ---- Como usar un keypad:

/*Tiene 16 botones (numeros,"*","#",A,B,C,D) organizados en filas y columnas.
boton2.2 se conecta la fila 2 con la columna 2.*/

// ---- Como progrqamar sin Arduino ----

/* ---- Puertos ---- */

/*  Pines 0 - 7		PORTD
	Pines 8 - 13    PORTB
	Pines 14 - 19	PORTC*/
	
/*  Arduino 13	PB5
	Arduino 12	PB4
	Arduino 11	PB3
	Arduino 10	PB2
	Arduino 9	PB1
	Arduino 8	PB0*/
	
/* ---- DDRX ---- */

/*DDRX significa "Data Direction Register" tiene que tener la forma:
	DDRB = 0b00000101;
	
	0 = Entrada ---- DDRB &= ~(1 << PB3);
	1 = Salida ---- DDRB |= (1 << PB3);*/
	
/* ---- PORTX ---- */

/*PORTx se utiliza para controlar el estado de los pines.

	Cuando el pin está configurado como salida:

	PORTx = 1 ---- HIGH ---- PORTB |= (1 << PB5);
	PORTx = 0 ---- LOW ---- PORTB &= ~(1 << PB5);

	Cuando el pin está configurado como entrada:

	PORTx = 1 ---- activa pull-up interna
	PORTx = 0 ---- desactiva pull-up interna*/
	
/* ---- PINx ---- */

/*PINx se utiliza para leer el estado actual de los pines.

	1 ---- HIGH
	0 ---- LOW

	Por ejemplo:

	PINB & (1 << PB3); //Permite comprobar el estado del pin PB3. El registro PINx refleja el estado actual del pin, independientemente de si está configurado como entrada o salida.*/
	
/* ---- ¿Como se estructura el programa? ---- */

//Aca van las librerias.
//Aca van las funciones.
//Aca van las variables.
int main(){
  //Esto se va a ejecutar una sola vez.
  while(true){
    //Esto se va aejecutar hasta que while deje de ser true.
  }
}

/* ---- Pines analogicos ----- */

/*El arduino tiene un unico ADC (Analogic to digital conversor). Por eso debemos ir turnando la lectura, para eso usamos un multiplexor. El multiplexor conecta diferentes entradas a 
una unica salida segun los pines de control. La realidad es que el arduino tiene un ADMUX y no un ADC. Este no es nada mas ni nada menos que lo que ya mencionamos. Unicamente cabe
señalar que los ADC estan compuestos por un arreglo de amplificadores operacionales. En concecuencia es sumamente importante la tension de referencia, ya que va a marcar en parte la
calidad del mismo. Para eso existe REFS1 y REFS0. Registros:*/

/* ---- ADMUX - ADC Multiplexer Selection Register ---- */

/*Controla tension de referencia del ADC. Esta compuesto de la siguiente forma:*/

BIT  | 7     | 6     | 5     | 4 | 3    | 2    | 1    | 0    | 
Name | REFS1 | REFS0 | ADLAR | - | MUX3 | MUX2 | MUX1 | MUX0 |

REFS1 | REFS0 | Voltage Reference Selection
  0   |   0   | AREF, internal Vref apagada.
  0   |   1   | AVcc con un capacitor externo a AREF pin.
  1   |   0   | Reserved
  1   |   1   |	Internal 1.1V tension referenciada con un capacitor externo a AREF pin.

// ADLAR:

/*Decide como se acomoda el resultado de la conversion en ADCL (parte baja del resultado) o ADCH (parte alta del resultado). Para ADCLAR alto se ajusta a la izquierda, osea ADCH. Esto 
en principio no tien improtacia. Pero la informacion al aestar partida en dos registros nos permite decidir entre una configuaracion mas precisa pero lenta o impresisa y rapida. Por 
ejemplo si la mayoria de los bits quedan guardados en ADCH y no leo los del ADCL (los menos significativos), no seria muy grave y me estoy ahorranod una lectura
(configuraciopn veloz). Pero si la mayor parte de la informacion se guarda en ADCL y no leo el ADCH me voy a estar perdiendo los dos bits mas significativos, lo que seria muy grave.

MUXX | Single Ended Input
0000 | ADC0
0001 | ADC1
0010 | ADC2
0011 | ADC3
0100 | ADC4
0101 | ADC5
0110 | ADC6
0111 | ADC7
1000 | Reserved
1001 | Reserved
1010 | Reserved
1011 | Reserved
1100 | Reserved
1101 | Reserved
1110 | 1.1V (Vbb)
1111 | 0V (GND)*/

/* ---- ADCSRA - ADC Control and Status Register A ---- */

/*Este registro se utiliza para controlar y ver el estado del  ADC.*/

BIT  | 7    | 6    | 5     | 4    | 3    | 2     | 1     | 0    | 
Name | ADEN | ADSC | ADATE | ADIF | ADIE | ADPS2 | ADPS1 | APS0 |

/*
ADEN - AD Enable: Habilitar ADC. Escribir un 1 activa el ADC. Si desactivas el ADC durante una conversión, esta se interrumpe. 
ADSC - AD Start Conversion: Iniciar Conversión de ADC. En modo de conversión única, pon un 1 en este bit para comenzar cada conversión.En modo libre, un 1 inicia la primera
conversión. La primera  conversión tras activar el ADC o al escribir en ADSC mientras se habilita el ADC, toma 25 ciclos del reloj del ADC en lugar de los 13 normales,  para 
inicializar el ADC. ADSC se mantiene en 1 mientras la conversión está en curso. Cuando termina, vuelve a 0. Escribir un 0 en este bit no tiene efecto. 
ADATE: Habilitar Auto-Disparo del ADC. Al escribir un 1 en este bit, se activa el auto-disparo del ADC. El ADC comienza una conversión en el borde positivo de la señal de disparo 
seleccionada. La fuente de disparo se elige con los bits de selección de disparo de ADC, ADTS, en ADCSRB.
ADIF: Es un interruptor.
ADIE: Es un interruptor.
ADPS 2 to 0: Bits de Selección del Prescaler del ADC.Configuran el factor de división entre la frecuencia del reloj del sistema y el reloj de entrada al ADC. Esencialmente,
ajustan la  velocidad del reloj del ADC para asegurarse de que opere dentro del rango recomendado para obtener mediciones precisas.*/

// ---- Prescaler ----

/*Divide la frecuencia del reloj. Esto es especialmente util para el ADC. Asegura un acompatibilidad de velocidad, puede reducir el consumo de enrgia al bajar la frecuencia de trabajo
y de esa forma la potencia requerida, puede mejorar la presicion.

ADPS | Divisor de factor
000 | 2
001 | 2
010 | 4
011 | 8
100 | 16
101 | 32
110 | 64
111 | 128*/

/* ---- sei() ---- */
/*Activa las interrupciones globales.*/

/* ---- cli() ---- */
/*Desactiva las interrupciones globales.*/

/* ---- _delay_ms(1000) ---- */
/*Funciona similar a delay(1000), tambien es bloqueante, solo corren las ISR. Tambien existe: _delay_us(1000)*/

/* ---- Timers ---- */

/*Periferico externo al microcontrolador diseñado para medir tiempo. Puede funcionar como reloj (Pulsos cada un lapso de tiempo constante). Son registro de x bits que 
cuanta y tienen diferentes tipos de duncionamiento:
 - Normal
 - CTC (Clear Timer on Compare): El contador se compara con OCR0A. Cuando: TCNT0 == OCR0A El contador vuelve a comenzar
 - Fast PWM (0 -> 255 y salta a 0)
 - PWM con correcciÃ³n de fase (0 -> 255 y cuenta de 255 a 0)
En el ATmega328P tenemos:
 - Timer0 -> 8 bits  -> cuenta de 0 a 255
 - Timer1 -> 16 bits -> cuenta de 0 a 65535
 - Timer2 -> 8 bits
 
/* ---- TIMER 0 (8 bits - TCNT0) ----*/
/*Cuando llega al maximo, vuelve a 0 y se produce un overflow (desbordamiento).

Modos principales:
    - Normal
    - CTC (Clear Timer on Compare)
    - Fast PWM
    - PWM con correcciÃ³n de fase*/
// TCCR0A:																	TCCR0B:

BIT  | 7     | 6     | 5     | 4     | 3     | 2     | 1     | 0			BIT  | 7     | 6     | 5 | 4 | 3     | 2     | 1     | 0
Name | COM0A1| COM0A0| COM0B1| COM0B0|   -   |   -   | WGM01 | WGM00		Name | FOC0A | FOC0B | - | - | WGM02 | CS02  | CS01  | CS00

Mode | WGM02 | WGM01 | WGM00 | Timer/Counter Mode of Operation | TOP  | Update of OCRx at | TOV Flag Set on [1][2] 
 0   |   0   |   0   |   0   |            Normal             | 0xFF |     Immediate     |          MAX           
 1   |   0   |   0   |   1   |      PWM, phase correct       | 0xFF |        TOP        |         BOTTOM         
 2   |   0   |   1   |   0   |              CTC              | OCRA |     Immediate     |          MAX           
 3   |   0   |   1   |   1   |           Fast PWM            | 0xFF |      BOTTOM       |          MAX           
 4   |   1   |   0   |   0   |           Reserved            |  —   |         —         |           —            
 5   |   1   |   0   |   1   |      PWM, phase correct       | OCRA |        TOP        |         BOTTOM         
 6   |   1   |   1   |   0   |           Reserved            |  —   |         —         |           —            
 7   |   1   |   1   |   1   |           Fast PWM            | OCRA |      BOTTOM       |          TOP           

/*  -	WGM01,WGM00 y WGM02 de TCCR0B,seleccionan el modo de funcionamiento del timer.
	-	COM0A/COM0B determinan que sucede con las salidas
	-	OC0A y OC0B cuando ocurre una comparacion.
	-	FOC0A / FOC0B fuerzan una coincidencia de comparacipn en modos no-PWM (en PWM deben permanecer en 0).
	-	CS02 y CS00 seleccionan el reloj/prescaler del Timer0.*/

/* ---- Prescaler de Timer0 ---- */

CS02 | CS01 | CS00 | Fuente
  0  |  0   |  0   | Timer detenido
  0  |  0   |  1   | clk/1
  0  |  1   |  0   | clk/8
  0  |  1   |  1   | clk/64
  1  |  0   |  0   | clk/256
  1  |  0   |  1   | clk/1024

// Nota: Timer0 y Timer1 comparten el mismo valor del prescaler.

/* ---- Interrupciones de Timer0 ----*/

/*TIMSK0 – Timer/Counter Interrupt Mask Register: 
Permite habilitar las interrupciones:
	-	OCIE0B -> comparacion B
	-	OCIE0A -> comparacion A
	-	TOIE0  -> overflow*/
Bit           | 7 | 6 | 5 | 4 | 3 |   2    |   1    |   0   |
Name          | - | - | - | - | - | OCIE0B | OCIE0A | TOIE0 | TIMSK0
Read/Write    | R | R | R | R | R |  R/W   |  R/W   |  R/W  |
Initial Value | 0 | 0 | 0 | 0 | 0 |   0    |   0    |   0   |

/*TIFR0 – Timer/Counter 0 Interrupt Flag Register:
Contiene las banderas:
	-	OCF0B -> activacion con comparacion B
	-	OCF0A -> activacion con comparacion A
    -	TOV0  -> activacion con overflow*/
Bit           | 7 | 6 | 5 | 4 | 3 |   2   |   1   |  0   |
Name          | - | - | - | - | - | OCF0B | OCF0A | TOV0 | TIFR0
Read/Write    | R | R | R | R | R |  R/W  |  R/W  | R/W  |
Initial Value | 0 | 0 | 0 | 0 | 0 |   0   |   0   |  0   |

/* ---- TIMER 1 (16 bits - TCNT1) ----*/
/*Modos principales de Timer1:
    - Normal
    - CTC
    - Fast PWM
    - PWM con correccion de fase*/
//Configuración de modos

 Mode | WGM13 | WGM12 (CTC1) | WGM11 (PWM11) | WGM10 (PWM10) | Timer/Counter Mode of Operation |  TOP   | Update of OCR1x at | TOV1 Flag Set on 
  0   |   0   |      0       |       0       |       0       |            Normal             | 0xFFFF |     Immediate      |       MAX        
  1   |   0   |      0       |       0       |       1       |   PWM, phase correct, 8-bit   | 0x00FF |        TOP         |      BOTTOM      
  2   |   0   |      0       |       1       |       0       |   PWM, phase correct, 9-bit   | 0x01FF |        TOP         |      BOTTOM      
  3   |   0   |      0       |       1       |       1       |  PWM, phase correct, 10-bit   | 0x03FF |        TOP         |      BOTTOM      
  4   |   0   |      1       |       0       |       0       |              CTC              | OCR1A  |     Immediate      |       MAX        
  5   |   0   |      1       |       0       |       1       |       Fast PWM, 8-bit         | 0x00FF |       BOTTOM       |       TOP        
  6   |   0   |      1       |       1       |       0       |       Fast PWM, 9-bit         | 0x01FF |       BOTTOM       |       TOP        
  7   |   0   |      1       |       1       |       1       |       Fast PWM, 10-bit        | 0x03FF |       BOTTOM       |       TOP        
  8   |   1   |      0       |       0       |       0       | PWM, phase and frequency correct |  ICR1  |       BOTTOM       |      BOTTOM      
  9   |   1   |      0       |       0       |       1       | PWM, phase and frequency correct | OCR1A  |       BOTTOM       |      BOTTOM      
 10   |   1   |      0       |       1       |       0       |      PWM, phase correct       |  ICR1  |        TOP         |      BOTTOM      
 11   |   1   |      0       |       1       |       1       |      PWM, phase correct       | OCR1A  |        TOP         |      BOTTOM      
 12   |   1   |      1       |       0       |       0       |              CTC              |  ICR1  |     Immediate      |       MAX        
 13   |   1   |      1       |       0       |       1       |          (Reserved)           |   —    |         —          |        —         
 14   |   1   |      1       |       1       |       0       |           Fast PWM            |  ICR1  |       BOTTOM       |       TOP        
 15   |   1   |      1       |       1       |       1       |           Fast PWM            | OCR1A  |       BOTTOM       |       TOP        

/*  -	ICNC1 -> Input Capture Noise Canceler
	-	ICES1 -> Input Capture Edge Select
    -	WGM13/WGM12/WGM11/WGM10 -> Seleccion de modo.
	-	OC1A y OC1B -> Acciones relacionadas con las comparaciones.
    -	CS12/CS11/CS10 -> prescaler*/

/*---- TCCR1A (Timer/Counter Control Register A)----*/
Bit           |    7    |    6    |    5    |    4    | 3 | 2 |   1   |   0   |
Name          | COM1A1  | COM1A0  | COM1B1  | COM1B0  | - | - | WGM11 | WGM10 | TCCR1A
Read/Write    |   R/W   |   R/W   |   R/W   |   R/W   | R | R |  R/W  |  R/W  |
Initial Value |    0    |    0    |    0    |    0    | 0 | 0 |   0   |   0   |

COM1A1/COM1B1 | COM1A0/COM1B0 | Description                       
      0       |       0       | Modo normal de funcionamiento.         
      0       |       1       | Toggle OC1A/OC1B on compare match.                      
      1       |       0       | Clear OC1A/OC1B on compare match (spone la salida en bajo).  
      1       |       1       | Set OC1A/OC1B on compare match (pone la salida en alto).

COM1A1/COM1B1 | COM1A0/COM1B0 | Description                                      
      0       |       0       | Modo normal de funcionamiento.                                       
      0       |       1       | WGM13:0 = 14 or 15: Toggle OC1A on compare match, OC1B disconnected (normal port operation). For all other WGM1 settings, normal port operation, OC1A/OC1B disconnected. 
      1       |       0       | Clear OC1A/OC1B on compare match, set OC1A/OC1B at BOTTOM (non-inverting mode).         
      1       |       1       | Set OC1A/OC1B on compare match, clear OC1A/OC1B at BOTTOM (inverting mode).
       
/*---- TCCR1B (Timer/Counter Control Register B)----*/
Bit           |   7   |   6   | 5 |   4   |   3   |  2   |  1   |  0   |
Name          | ICNC1 | ICES1 | - | WGM13 | WGM12 | CS12 | CS11 | CS10 | TCCR1B
Read/Write    |  R/W  |  R/W  | R |  R/W  |  R/W  | R/W  | R/W  | R/W  |
Initial Value |   0   |   0   | 0 |   0   |   0   |  0   |  0   |  0   |

/* ---- Prescaler de Timer1 ---- */

 CS12 | CS11 | CS10 | Description                   
  0   |  0   |  0   | No clock source (Timer/Counter stopped).        
  0   |  0   |  1   | clkI/O/1 (no prescaling)                        
  0   |  1   |  0   | clkI/O/8 (From prescaler)                       
  0   |  1   |  1   | clkI/O/64 (From prescaler)                      
  1   |  0   |  0   | clkI/O/256 (From prescaler)                     
  1   |  0   |  1   | clkI/O/1024 (From prescaler)                    
  1   |  1   |  0   | External clock source on T1 pin. Clock on falling edge. 
  1   |  1   |  1   | External clock source on T1 pin. Clock on rising edge. 

/* ---- Interrupciones ---- */
	/* ---- Interrupciones Externas ---- */
/*Detine de forma practicamente instantanea las tareas del microcontrolador, son solo validas para PD2 o PD3.*/

	//Registro EICRA:
	
BIT        | 7 | 6 | 5 | 4 | 3     | 2     | 1     | 0     | //las posiciones 2 y 3 corresponden a INT1 (PD3),
Name       | - | - | - | - | ISC11 | ISC10 | ISC01 | ISC00 | //Mientras que las otras dos a INT0 (PD2).
Read/write | R | R | R | R | R/W   | R/W   | R/W   | R/W   |
/*Controla como se activa la interrupcion.*/

ISCxx | ISCxx |                        Description                        
  0   |   0   | Si esta en bajo PD2 o PD3 se activa la interrupcion.     
  0   |   1   | Cualquier cambio logico en PD2 o PD3. 
  1   |   0   | Por flanco de bajada en PD2 o PD3.  
  1   |   1   | Por flanco de subida en PD2 o PD3.   

	//Registro EICRA:
	
BIT        | 7 | 6 | 5 | 4 | 3 | 2 | 1    | 0    |
Name       | - | - | - | - | - | - | INT1 | INT0 |
Read/write | R | R | R | R | R | R | R/W  | R/W  |
/*Este registro activa (1) o desactiva (0) la interrupcion al escribir un 1/0 en INT1 (PD3) o INT0 (PD2).*/

	/* ---- Interrupciones Externas ---- */
/*Varios pines pueden funcionar como interrupciones externas, pero comparten el mismo tipo de vector de activacion. Esto quiere decir que se manejan por grupo y no se
pueden configurar individualmente. Grupos: */
Grupos de Bancos de Interrupciones por Cambio de Pin (PCINT) - Arduino UNO (ATmega328P)

Grupo 0 - Puerto B (PCIE0 / PCMSK0 / PCIF0 / Vector: PCINT0_vect)
Pin Arduino | Pin AVR | Interrupcion
    D8      |   PB0   |    PCINT0
    D9      |   PB1   |    PCINT1
    D10     |   PB2   |    PCINT2
    D11     |   PB3   |    PCINT3
    D12     |   PB4   |    PCINT4
    D13     |   PB5   |    PCINT5
 (Cristal)  |   PB6   |    PCINT6
 (Cristal)  |   PB7   |    PCINT7

Grupo 1 - Puerto C (PCIE1 / PCMSK1 / PCIF1 / Vector: PCINT1_vect)
Pin Arduino | Pin AVR | Interrupcion
    A0      |   PC0   |    PCINT8
    A1      |   PC1   |    PCINT9
    A2      |   PC2   |    PCINT10
    A3      |   PC3   |    PCINT11
    A4      |   PC4   |    PCINT12
    A5      |   PC5   |    PCINT13
  (RESET)   |   PC6   |    PCINT14

Grupo 2 - Puerto D (PCIE2 / PCMSK2 / PCIF2 / Vector: PCINT2_vect)
Pin Arduino | Pin AVR | Interrupcion
    D0      |   PD0   |    PCINT16
    D1      |   PD1   |    PCINT17
    D2      |   PD2   |    PCINT18
    D3      |   PD3   |    PCINT19
    D4      |   PD4   |    PCINT20
    D5      |   PD5   |    PCINT21
    D6      |   PD6   |    PCINT22
    D7      |   PD7   |    PCINT23
    
PCICR – Pin Change Interrupt Control Register

Bit           | 7 | 6 | 5 | 4 | 3 |   2   |   1   |   0   |
(0x68)        | - | - | - | - | - | PCIE2 | PCIE1 | PCIE0 | PCICR
Read/Write    | R | R | R | R | R |  R/W  |  R/W  |  R/W  |
Initial Value | 0 | 0 | 0 | 0 | 0 |   0   |   0   |   0   |
/*Con este registro activamos las interrupciones en para cada grupo:
- PCIE2: Habilita las interrupciones del grupo 2
- PCIE1: Habilita las interrupciones del grupo 1
- PCIE0: Habilita las interrupciones del grupo 0*/

//PCMSK0 – Pin Change Mask Register 0 - Activacion individual de pines para el grupo 0:

Bit           |   7    |   6    |   5    |   4    |   3    |   2    |   1    |   0    |
(0x6B)        | PCINT7 | PCINT6 | PCINT5 | PCINT4 | PCINT3 | PCINT2 | PCINT1 | PCINT0 | PCMSK0
Read/Write    |  R/W   |  R/W   |  R/W   |  R/W   |  R/W   |  R/W   |  R/W   |  R/W   |
Initial Value |   0    |   0    |   0    |   0    |   0    |   0    |   0    |   0    |

//PCMSK1 – Pin Change Mask Register 1 - Activacion individual de pines para el grupo 1:

Bit           | 7 |    6    |    5    |    4    |    3    |    2    |   1    |   0    |
(0x6C)        | - | PCINT14 | PCINT13 | PCINT12 | PCINT11 | PCINT10 | PCINT9 | PCINT8 | PCMSK1
Read/Write    | R |   R/W   |   R/W   |   R/W   |   R/W   |   R/W   |  R/W   |  R/W   |
Initial Value | 0 |    0    |    0    |    0    |    0    |    0    |   0    |   0    |

//PCMSK2 – Pin Change Mask Register 2 - Activacion individual de pines para el grupo 2:

Bit           |    7    |    6    |    5    |    4    |    3    |    2    |    1    |    0    |
(0x6D)        | PCINT23 | PCINT22 | PCINT21 | PCINT20 | PCINT19 | PCINT18 | PCINT17 | PCINT16 | PCMSK2
Read/Write    |   R/W   |   R/W   |   R/W   |   R/W   |   R/W   |   R/W   |   R/W   |   R/W   |
Initial Value |    0    |    0    |    0    |    0    |    0    |    0    |    0    |    0    |

/*Es importante mencionar que el microcontrolador no va a ser capaz de identificar cual fue el pin que causo la interupcion y que esa logica la debemos hacer nosotros
comparando un estado previo a la interrupcion con unno posterior o durante.*/

/* ---- PWM ---- */

/*Usaremos timmeers para crear la señal PWM, ya que son capaces de crear señales pulsantes y controlar su frecuencia. Cada timer puede generar dos señales PWM independientes 
ya que cada timer esta vinculado con dos pines del microcontrolador. La frecuencia de la señal generada depende del prescaler y del valor TOP configurado.

Como configurar PWM en Timer0:
- Configurar los bits WGM0x (WGM00, WGM01 en TCCR0A y WGM02 en TCCR0B) para elegir el modo Fast PWM.
- Configurar los bits COM0A0 y COM0A1 para la salida A (OC0A).
- Configurar los bits COM0B0 y COM0B1 para la salida B (OC0B).
- Segun como configuremos los bits COM0Nx se genera una señal PWM invertida o no invertida.*/

// Tabla de configuracion de modos (Timer0 - Modos Fast PWM: 3 y 7):

 Mode | WGM02 | WGM01 | WGM00 | Timer/Counter Mode of Operation | TOP  | Update of OCRx at | TOV Flag Set on    
  3   |   0   |   1   |   1   |           Fast PWM            | 0xFF |      BOTTOM       |       MAX           
  7   |   1   |   1   |   1   |           Fast PWM            | OCRA |      BOTTOM       |       TOP       
    
// Nota: Timer0 y Timer1 comparten el mismo valor del prescaler, si cambio uno se cambia el otro.

// Calculo de Frecuencia y TOP (ejemplo con Timer1 / ICR1):
// Output Frequency = Fclk_I/O / (2 * N * TOP(ICR1))
// TOP(ICR1)        = Fclk_I/O / (2 * N * Output Frequency)

// Ejemplo (Fclk_I/O = 16 MHz, Prescaler N = 8, Output Frequency = 100 Hz):
// TOP(ICR1) = 16000000 / (2 * 8 * 100) = 10000

/* ---- Funciones basicas ---- */

void modopin(int num_pin, bool modo){//Nombre de la funcion equivalente a pinMode.
  if(modo==true){
  	if(num_pin>=0 && num_pin<=7){//Esto es para el puerto d.
    	DDRD|=(1<<num_pin); //Escribo que numeros se van a acomportar como salidas
  	}
  	if(num_pin>=8 && num_pin<=13){//Esto es para el puerto b.
    	DDRB|=(1<<(num_pin-8));
  	}
  	if(num_pin>=14 && num_pin<=19){//Esto es para el puerto c.
    	DDRC|=(1<<(num_pin-14));
  	}
  	if(num_pin<0 || num_pin>19){//Reinicia todo a salidas
    	DDRD=0b11111111; //Lo hace para los tres puertos
    	DDRB=0b11111111;
    	DDRC=0b11111111;
  	}
  }else{
	if(num_pin>=0 && num_pin<=7){//Esto es para le puerto d.
    	DDRD&=~(1<<num_pin); //Escribo que numeros se van a acomportar como entradas.
  	}
  	if(num_pin>=8 && num_pin<=13){//Esto es para le puerto b.
    	DDRB&=~(1<<(num_pin-8));
  	}
  	if(num_pin>=14 && num_pin<=19){//Esto es para le puerto c.
    	DDRC&=~(1<<(num_pin-14));
  	}
  	if(num_pin<0 || num_pin>19){//Reinicia todo a entradas
    	DDRD=0b00000000; //Lo hace para los tres puertos
    	DDRB=0b00000000;
    	DDRC=0b00000000;
  	}
  }
  //return pin_modo;
}
void digitalWrite(int num_pin, bool alto, bool bajo){//Nombre de la funcion equivalente a pinMode.
  if(alto != bajo){ //Esto seria una entrada.
		if( alto == HIGH && bajo ==LOW){//Esto activa la salida.
			if(num_pin>=0 && num_pin<=7){//Esto es para le puerto d.
    		PORTD|=(1<<num_pin); //Escribo que pines se van a poner en alto.
  		}
  		if(num_pin>=8 && num_pin<=13){//Esto es para le puerto b.
    		PORTB|=(1<<(num_pin-8)); //Escribo que pines se van a poner en alto.
  		}
  		if(num_pin>=14 && num_pin<=19){//Esto es para le puerto c.
    		PORTC|=(1<<(num_pin-14)); //Escribo que pines se van a poner en alto.
  		}
  		if(num_pin<0 || num_pin>19){//Reinicia todo a salidas. Las pone a todas en alto.
    		PORTD=0b11111111; //Lo hace para los tres puertos
    		PORTB=0b11111111;
    		PORTC=0b11111111;
  		}
		}else{//Esto desactiva la salida.
			if(num_pin>=0 && num_pin<=7){//Esto es para le puerto d.
    		PORTD&=~(1<<num_pin); //Escribo que pines se van a poner en bajo.
  		}
  		if(num_pin>=8 && num_pin<=13){//Esto es para le puerto b.
    		PORTB&=~(1<<(num_pin-8)); //Escribo que pines se van a poner en bajo.
  		}
  		if(num_pin>=14 && num_pin<=19){//Esto es para le puerto c.
    		PORTC&=~(1<<(num_pin-14)); //Escribo que pines se van a poner en bajo.
  		}
  		if(num_pin<0 || num_pin>19){//Reinicia todo a salidas. Las pone a todas en bajo.
    		PORTD=0b00000000; //Lo hace para los tres puertos
    		PORTB=0b00000000;
    		PORTC=0b00000000;
  		}
		}
	}else{//Esto seria una salida (pull-up).
		if( alto == HIGH && bajo ==HIGH){//Esto activa la resistencia de pull-up.
			if(num_pin>=0 && num_pin<=7){//Esto es para le puerto d.
    		PORTD|=(1<<num_pin); //Escribo que pines que van a activar la resistencia de pull-up.
  		}
  		if(num_pin>=8 && num_pin<=13){//Esto es para le puerto b.
    		PORTB|=(1<<(num_pin-8)); //Escribo que pines que van a activar la resistencia de pull-up.
  		}
  		if(num_pin>=14 && num_pin<=19){//Esto es para le puerto c.
    		PORTC|=(1<<(num_pin-14)); //Escribo que pines que van a activar la resistencia de pull-up.
  		}
  		if(num_pin<0 || num_pin>19){//Reinicia todo a salidas. Las pone a todas en alto.
    		PORTD=0b11111111; //Lo hace para los tres puertos
    		PORTB=0b11111111;
    		PORTC=0b11111111;
  		}
		}else{//Esto desactiva la resistencia de pull-up.
			if(num_pin>=0 && num_pin<=7){//Esto es para le puerto d.
    		PORTD&=~(1<<num_pin); //Escribo que pines que van a desactivar la resistencia de pull-up.
  		}
  		if(num_pin>=8 && num_pin<=13){//Esto es para le puerto b.
    		PORTB&=~(1<<(num_pin-8)); //Escribo que pines que van a desactivar la resistencia de pull-up.
  		}
  		if(num_pin>=14 && num_pin<=19){//Esto es para le puerto c.
    		PORTC&=~(1<<(num_pin-14)); //Escribo que pines que van a desactivar la resistencia de pull-up.
  		}
  		if(num_pin<0 || num_pin>19){//Reinicia todo a salidas. Las pone a todas en bajo.
    		PORTD=0b00000000; //Lo hace para los tres puertos
    		PORTB=0b00000000;
    		PORTC=0b00000000;
  		}
		}
	}
}
bool digitalRead(int num_pin){//Nombre de la funcion equivalente a digital read.
  if(num_pin>=0 && num_pin<=7){//Esto es para le puerto d.
		return PIND&(1<<num_pin);
	}
	if(num_pin>=8 && num_pin<=13){//Esto es para le puerto b.
    return PINB&(1<<(num_pin-8)); 
	}
  if (num_pin>=14 && num_pin<=19){//Agregado de gemini
    return PINC&(1<<(num_pin-14));
  }
	if(num_pin<0 || num_pin>19){//Lee todos los pines
  	PIND=0b11111111; //Lo hace para los tres puertos
  	PINB=0b11111111;
  	PINC=0b11111111;
	}
  if (num_pin >= 0 && num_pin <= 7) { // Puerto D (Pines 0 al 7)
    return (PIND & (1 << num_pin)) != 0;
  }
  if (num_pin >= 8 && num_pin <= 13) { // Puerto B (Pines 8 al 13)
    return (PINB & (1 << (num_pin - 8))) != 0;
  }
  if (num_pin >= 14 && num_pin <= 19) { // Puerto C (Pines 14 al 19 / A0 al A5)
    return (PINC & (1 << (num_pin - 14))) != 0;
  }
  
  return false; // Retorno por defecto si el pin es inválido (< 0 o > 19)
}
int analogRead(int vref,int prescaler,bool velocidad,int pin){
  
  // ---- Configuracion de la tension de referencia ----

  if(vref==1){//Opcion 1, tension de referencia integrada.
  ADMUX&=~(1<<REFS0);//Pone un cero en REFS0.
  ADMUX&=~(1<<REFS1);//Pone un cero en REFS1.
  }
  if(vref==2){//Opcion 2, AVcc con un capacitor externo a AREF pin.
  ADMUX|=(1<<REFS0);//Pone un cero en REFS0.
  ADMUX&=~(1<<REFS1);//Pone un cero en REFS1.
  }
  if(vref==3){//Opcion 3, internal 1.1V tension referenciada con un capacitor externo a AREF pin.
  ADMUX|=(1<<REFS0);//Pone un uno en REFS0.
  ADMUX|=(1<<REFS1);//Pone un uno en REFS1.
  }
  // ---- Activa el enable ---- 

  ADCSRA|=(1 << ADEN); //Activa el enable.

  // ---- Configuracion del prescaler ---- 

  switch(prescaler){
	case 2://2 //Preguntar porque hay doble dos
		ADCSRA&=~(1<<ADPS2);
    ADCSRA&=~(1<<ADPS1);
    ADCSRA&=~(1<<ADPS0);
		break;
	case 4://4
    ADCSRA&=~(1<<ADPS2);
    ADCSRA|=(1<<ADPS1);
		ADCSRA&=~(1<<ADPS0);
		break;
  case 8://8
		ADCSRA&=~(1<<ADPS2);
    ADCSRA|=(1<<ADPS1);
		ADCSRA|=(1<<ADPS0);
		break;
  case 16://16
		ADCSRA|=(1<<ADPS2);
    ADCSRA&=~(1<<ADPS1);
    ADCSRA&=~(1<<ADPS0);
		break;
  case 32://32
		ADCSRA|=(1<<ADPS2);
    ADCSRA&=~(1<<ADPS1);
    ADCSRA|=(1<<ADPS0);
		break;
  case 64://64
		ADCSRA|=(1<<ADPS2);
    ADCSRA|=(1<<ADPS1);
    ADCSRA&=~(1<<ADPS0);
		break;
  case 128://128
		ADCSRA|=(1 << ADPS2) | (1 << ADPS1) | (1 << ADPS0); //Establece el prescaler a 128
		break;
	default://128
		ADCSRA|=(1 << ADPS2) | (1 << ADPS1) | (1 << ADPS0); //Establece el prescaler a 128
  }

  // ---- Configuramos el modo "Fast" o "Slow" ---- 

  if(velocidad==true){
    ADMUX|=(1<<ADLAR);//Con esto va a guardar la mayor parte de la informacion en el ADCH
  }else{
    ADMUX&=~(1<<ADLAR);//Con esto va a guardar la mayor parte de la informacion en el ADCL
  }

  // ---- Configuramos el pin que vamso a leer ---- 
  //Primero pongo todo en cero para estar seguro de no estar soobrescribiendo una configuracion previa.
  ADMUX&=~(1<<MUX0);
  ADMUX&=~(1<<MUX1);
  ADMUX&=~(1<<MUX2);
  ADMUX&=~(1<<MUX3);

  switch(pin){
	case 0://000
		ADMUX|=0b0000000;
		break;
	case 1://001
    ADMUX|=0b0000001;
		break;
  case 2://010
		ADMUX|=0b0000010;
		break;
  case 3://011
		ADMUX|=0b0000011;
		break;
  case 4://100
		ADMUX|=0b0000100;
		break;
  case 5://101
		ADMUX|=0b0000101;
		break;
  case 6://110
		ADMUX|=0b0000110;
		break;
  case 7://111
		ADMUX|=0b0000111;
		break;
	default://111
		ADMUX|=0b0000111;
  }

  // ---- Iniciamos una conversion ---- 

  ADCSRA|=(1<<ADSC); // Inicia la conversión escribiendo 1 a ADSC

  //Iniciamos un bucle hasta que la conversion finalice:
  while(ADCSRA & (1 << ADSC));//Entra en un bucle hasta que el ADC termina la lectura. Luego cambia a cero.

  //Leemos el resultado de la conversion con retorno normalizado al rango 0-1023
  if(velocidad==true) {
    return (ADC >> 6); // Desplaza los 6 bits de relleno hacia abajo
  } else {
    return ADC;        // Lectura directa de 10 bits
  }
  ADCSRA&=~(1<<ADSC);//Finaliza la conversion.
}
void analogWritePWM(int pin, float frecuencia, int prescaler, int modo, bool invertido, float duty) {//Hay que revisarla, no fue probada.
//Inicializo el pin 5 a ~980.4 Hz, prescaler 64, Modo 7 (TOP=OCR0A), no invertido, al 10% de duty
//analogWritePWM(5, 980.4, 64, 7, false, 10.0);
  analogWritePWM(5, 980.4, 64, 7, false, 10.0);
  // Limito el porcentaje del ciclo de trabajo entre 0 y 100
  if (duty < 0.0) duty = 0.0;
  if (duty > 100.0) duty = 100.0;

  // Calculo el valor TOP necesario para la frecuencia pedida (F_CPU = 16 MHz en AVR)
  unsigned long top = (16000000UL / ((unsigned long)prescaler * frecuencia)) - 1;

  // ---- TIMER 0 -> Pines 6 (PD6 / OC0A) y 5 (PD5 / OC0B) - 8 bits ----
  if (pin == 5 || pin == 6) {
    DDRD |= (1 << pin); // Configuro PD5 o PD6 como salida directamente en AVR
    if (top > 255) top = 255;

    // Configuracion del modo (WGM02:0)
    if (modo == 3) { // Fast PWM, TOP = 0xFF
      TCCR0A |= (1 << WGM01) | (1 << WGM00);
      TCCR0B &= ~(1 << WGM02);
    } else if (modo == 7) { // Fast PWM, TOP = OCR0A
      TCCR0A |= (1 << WGM01) | (1 << WGM00);
      TCCR0B |= (1 << WGM02);
      OCR0A = (uint8_t)top;
    }

    // Configuracion de salida (COM0nx) y calculo de OCR0x
    if (pin == 6) {
      if (!invertido) {
        TCCR0A |= (1 << COM0A1);
        TCCR0A &= ~(1 << COM0A0);
      } else {
        TCCR0A |= (1 << COM0A1) | (1 << COM0A0);
      }
      OCR0A = (uint8_t)((duty / 100.0) * 255);
    }
    if (pin == 5) {
      if (!invertido) {
        TCCR0A |= (1 << COM0B1);
        TCCR0A &= ~(1 << COM0B0);
      } else {
        TCCR0A |= (1 << COM0B1) | (1 << COM0B0);
      }
      uint8_t techo = (modo == 7) ? OCR0A : 255;
      OCR0B = (uint8_t)((duty / 100.0) * techo);
    }

    // Configuracion del prescaler (CS02:0)
    TCCR0B &= ~((1 << CS02) | (1 << CS01) | (1 << CS00));
    switch (prescaler) {
      case 1:    TCCR0B |= (1 << CS00); break;
      case 8:    TCCR0B |= (1 << CS01); break;
      case 64:   TCCR0B |= (1 << CS01) | (1 << CS00); break;
      case 256:  TCCR0B |= (1 << CS02); break;
      case 1024: TCCR0B |= (1 << CS02) | (1 << CS00); break;
      default:   TCCR0B |= (1 << CS01) | (1 << CS00); break;
    }
  }

  // ---- TIMER 1 -> Pines 9 (PB1 / OC1A) y 10 (PB2 / OC1B) - 16 bits ----
  else if (pin == 9 || pin == 10) {
    DDRB |= (1 << (pin - 8)); // Configuro PB1 (9-8=1) o PB2 (10-8=2) como salida
    if (top > 65535) top = 65535;

    // Configuracion del modo (WGM13:0)
    if (modo == 14) { // Fast PWM, TOP = ICR1
      TCCR1A |= (1 << WGM11);
      TCCR1A &= ~(1 << WGM10);
      TCCR1B |= (1 << WGM13) | (1 << WGM12);
      ICR1 = (uint16_t)top;
    } else if (modo == 5) { // Fast PWM 8-bit, TOP = 0x00FF
      TCCR1A |= (1 << WGM10);
      TCCR1A &= ~(1 << WGM11);
      TCCR1B |= (1 << WGM12);
      TCCR1B &= ~(1 << WGM13);
    }

    uint16_t techo = (modo == 14) ? ICR1 : 255;

    // Configuracion de salida (COM1nx) y calculo de OCR1x
    if (pin == 9) {
      if (!invertido) {
        TCCR1A |= (1 << COM1A1);
        TCCR1A &= ~(1 << COM1A0);
      } else {
        TCCR1A |= (1 << COM1A1) | (1 << COM1A0);
      }
      OCR1A = (uint16_t)((duty / 100.0) * techo);
    }
    if (pin == 10) {
      if (!invertido) {
        TCCR1A |= (1 << COM1B1);
        TCCR1A &= ~(1 << COM1B0);
      } else {
        TCCR1A |= (1 << COM1B1) | (1 << COM1B0);
      }
      OCR1B = (uint16_t)((duty / 100.0) * techo);
    }

    // Configuracion del prescaler (CS12:0)
    TCCR1B &= ~((1 << CS12) | (1 << CS11) | (1 << CS10));
    switch (prescaler) {
      case 1:    TCCR1B |= (1 << CS10); break;
      case 8:    TCCR1B |= (1 << CS11); break;
      case 64:   TCCR1B |= (1 << CS11) | (1 << CS10); break;
      case 256:  TCCR1B |= (1 << CS12); break;
      case 1024: TCCR1B |= (1 << CS12) | (1 << CS10); break;
      default:   TCCR1B |= (1 << CS11) | (1 << CS10); break;
    }
  }

  // ---- TIMER 2 -> Pines 11 (PB3 / OC2A) y 3 (PD3 / OC2B) - 8 bits ----
  else if (pin == 3 || pin == 11) {
    if (pin == 3)  DDRD |= (1 << PD3); // Pin 3 es PD3
    if (pin == 11) DDRB |= (1 << PB3); // Pin 11 es PB3
    if (top > 255) top = 255;

    // Configuracion del modo (WGM22:0)
    if (modo == 3) { // Fast PWM, TOP = 0xFF
      TCCR2A |= (1 << WGM21) | (1 << WGM20);
      TCCR2B &= ~(1 << WGM22);
    } else if (modo == 7) { // Fast PWM, TOP = OCR2A
      TCCR2A |= (1 << WGM21) | (1 << WGM20);
      TCCR2B |= (1 << WGM22);
      OCR2A = (uint8_t)top;
    }

    // Configuracion de salida (COM2nx) y calculo de OCR2x
    if (pin == 11) {
      if (!invertido) {
        TCCR2A |= (1 << COM2A1);
        TCCR2A &= ~(1 << COM2A0);
      } else {
        TCCR2A |= (1 << COM2A1) | (1 << COM2A0);
      }
      OCR2A = (uint8_t)((duty / 100.0) * 255);
    }
    if (pin == 3) {
      if (!invertido) {
        TCCR2A |= (1 << COM2B1);
        TCCR2A &= ~(1 << COM2B0);
      } else {
        TCCR2A |= (1 << COM2B1) | (1 << COM2B0);
      }
      uint8_t techo = (modo == 7) ? OCR2A : 255;
      OCR2B = (uint8_t)((duty / 100.0) * techo);
    }

    // Configuracion del prescaler (CS22:0)
    TCCR2B &= ~((1 << CS22) | (1 << CS21) | (1 << CS20));
    switch (prescaler) {
      case 1:    TCCR2B |= (1 << CS20); break;
      case 8:    TCCR2B |= (1 << CS21); break;
      case 32:   TCCR2B |= (1 << CS21) | (1 << CS20); break;
      case 64:   TCCR2B |= (1 << CS22); break;
      case 128:  TCCR2B |= (1 << CS22) | (1 << CS20); break;
      case 256:  TCCR2B |= (1 << CS22) | (1 << CS21); break;
      case 1024: TCCR2B |= (1 << CS22) | (1 << CS21) | (1 << CS20); break;
      default:   TCCR2B |= (1 << CS22); break;
    }
  }
}
