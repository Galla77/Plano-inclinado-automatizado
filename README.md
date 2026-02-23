 Plano Inclinado Automatizado

📌 Descripción del Proyecto

Este proyecto consiste en la automatización de un plano inclinado utilizando Arduino.
El sistema permite:

-Controlar la inclinación mediante un motor DC y puente H.

-Medir la distancia con un sensor ultrasónico.

-Obtener el ángulo del plano mediante un potenciómetro.

-Calcular el coeficiente de fricción estático.

-Controlar el sistema mediante comunicación serial.

Componentes Utilizados
Arduino UNO

-Puente H (ej. L298N)
-Motor DC
-Sensor ultrasónico HC-SR04
-Potenciómetro
-Resistencias
-Fuente de alimentación
-Protoboard y cables

Funcionamiento del Programa
El sistema se controla mediante comandos enviados por el monitor serial:

Comando	Función
'1'	Inicia la subida del plano hasta que el objeto se desplace
'2'	Frena el motor
'3'	Muestra valores de prueba (ángulo, distancia, etc.)
'4'	Guarda la distancia inicial

Objetivo Académico:

Analizar experimentalmente el comportamiento de un objeto en un plano inclinado y determinar el coeficiente de fricción mediante automatización electrónica.
