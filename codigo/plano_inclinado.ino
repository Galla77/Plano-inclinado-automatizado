const byte n3 = 11; //pin n3 puente h conectado a pin digital 11 arduino 
const byte n4 = 12; //pin n4 puente h conecatdo a pin digital 12 arduino 
const byte enb = 5; //pin enb puente h conectado a pin digital pwm 5 arduino 
const int pwm = 220; //se fija valor general de pwm para puente h 
const int trig = 8; //pin conexion trig ultrasonido 
const int echo = 9; //pin conexion echo ultrasonido 
long t; //variable para funcionamiento ultrasonido 
long d; //almacena la distancia en cm del ultrasonido 
int pote; //almacena el valor del potenciometro 
double angulo; //almacena el valor del angulo 
double u; //almacena el valor del coeficiente de fricción 
int distanciaInicial; //almacena el valor de la distancia inicial del objeto 
char dato; //almacena el caracter leido desde el puerto serie 
void setup() { 
Serial.begin(9600); //se inicializa el puerto serial a una velocidad de 9600 baudios 
pinMode (n3, OUTPUT); //se establece el pin digital como salida 
pinMode (n4, OUTPUT); //se establece el pin digital como salida 
pinMode (enb, OUTPUT); //se establece el pin digital como salida 
pinMode(trig, OUTPUT); //se establece el pin digital como salida 
pinMode(echo, INPUT); //se establece el pin digital como entrada 
pinMode(A3, INPUT); //se establece el pin analogico como entrada 

Serial.println("Laboratorio remoto listo"); //se escribe en el puerto serie que se puede 
//comenzar con la experiencia 
} 
void loop() { 
if (Serial.available() > 0) { //comprueba si el puerto serie recibe tiene datos disponibles 
dato = Serial.read(); //se leen los datos del puerto serie y se almacenan en la variable dato 
} 
if (dato == '1') { //se compueba si la variable dato equivale a 1 
us(); //llama a la funcion que controla el ultrasonido 
while (d == distanciaInicial) { //comprueba que mientras la distancia obtenida por el 
ultrasonido y la distancia inicial son iguales se ejecute el bucle 
subir(); //llama a la funcion que hace que el plano inclinado suba 
us(); //llama a la funcion que controla el ultrasonido 
} 
pote = analogRead(A3); //se almacena el valor analógico entregado por el potenciometro en 
//la variable pote 
angulo = map(pote, 800, 660, 0, 45); //realiza un cambio de escala entre los valores obtenidos 
//por el potenciometro y el angulo del plano inclinado 
u = tan((PI / 180) * angulo); //calcula el coeficiente de friccion pasando el angulo de grados a 
//radianes 
Serial.print("El coeficiente de fricción es: "); //se escribe en el puerto serie 
Serial.println(u); //se escribe en el puerto serie el valor del coeficiente de friccion 
} 
if (dato == '2') { //compueba si la variable dato equivale a 2 
freno(); //llama a la funcion que hace que el motor frene 
} 
if (dato == '3') { //compueba si la variable dato equivale a 3 
us(); 
pote = analogRead(A3); 
angulo = map(pote, 800, 660, 0, 45); 

Serial.print("Potenciometro: "); //se muestran en pantalla los valores de algunas variables a 
//modo de prueba 
Serial.println(pote); 
Serial.print("Angulo: "); 
Serial.println(angulo); 
Serial.print("Ultrasonido: "); 
Serial.println(d); 
Serial.print("Distancia inicial: "); 
Serial.println(distanciaInicial); 
Serial.println("---------------"); 
} 
if (dato == '4') { //comprueba si la variable dato equivale a 4 
us(); 
distanciaInicial = d; //establece el valor de la variable distancia inicial igual a la distancia 
//obtenida por el ultrasonido 
} 
} 
void subir() { //funcion que hace que el plano inclinado suba 
digitalWrite (n3, HIGH); 
digitalWrite (n4, LOW); 
analogWrite (enb, pwm); 
} 
void freno() { //funcion que hace que el motor frene 
digitalWrite (n3, LOW); 
digitalWrite (n4, LOW); 
analogWrite (enb, 0); 
} 
void us() { //funcion que controla el sensor ultrasonico 

digitalWrite(trig, LOW); //Le asigan el valor 0 o LOW a la Salida Disparo

digitalWrite(trig, HIGH); //Pone en alto la salida Disparo 
delayMicroseconds(10); //Realiza una pausa de 10us 
digitalWrite(trig, LOW); //Pone la salida nuevamente en bajo 
t = pulseIn(echo, HIGH); //Lee el tiempo en que la entrada echo esta en alto y lo transforma en 
un numero 
d = t / 59; //divide el valor de t en 59 
}
