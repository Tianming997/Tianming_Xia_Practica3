#ifndef PAGINA_H
#define PAGINA_H

#include <Arduino.h>

// Guardamos el HTML en una constante usando Raw String Literal
const char HTML_PAGINA[] = R"=====(
<!DOCTYPE html>
<html lang="es">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Practica 3 ESP32</title>
    <style>
        body { font-family: Arial, sans-serif; text-align: center; margin-top: 50px; }
        h1 { color: #0066cc; }
        p { color: #333333; font-size: 1.2em; }
    </style>
</head>
<body>
    <h1>Mi Primera Pagina con ESP32 Station Mode &#128522;</h1>
    <p>¡Este HTML está en un archivo separado y protegido con include guards!</p>
</body>
</html>
)=====";

#endif // PAGINA_H