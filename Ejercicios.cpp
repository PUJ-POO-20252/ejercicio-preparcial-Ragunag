//
#include "Ejercicios.h"

// EJERCICIO 1: Calificaciones de Estudiantes
void ejercicio1() {
    cout << "\n=== EJERCICIO 1: CALIFICACIONES ===\n";

    int numEstudiantes;
    cout << "Ingrese el numero de estudiantes: ";
    cin >> numEstudiantes;

    int aprobados = 0, reprobados = 0, excelentes = 0;
    float sumaCalificaciones = 0;
    float calificacion;

    for(int i = 1; i <= numEstudiantes; i++) {
        cout << "Ingrese la calificacion del estudiante " << i << " (0-10): ";
        cin >> calificacion;

        sumaCalificaciones += calificacion;

        if(calificacion >= 6) {
            aprobados++;
        } else {
            reprobados++;
        }

        if(calificacion >= 8.5) {
            excelentes++;
        }
    }

    float promedio = sumaCalificaciones / numEstudiantes;

    cout << "\n--- RESULTADOS ---\n";
    cout << "a) Estudiantes aprobados (>=6): " << aprobados << endl;
    cout << "b) Estudiantes reprobados (<6): " << reprobados << endl;
    cout << "c) Estudiantes con calificacion excelente (>=8.5): " << excelentes << endl;
    cout << "d) Promedio de todas las calificaciones: " << promedio << endl;
}

// EJERCICIO 2: Encuesta de Satisfacción
void ejercicio2() {
    cout << "\n=== EJERCICIO 2: ENCUESTA DE SATISFACCION ===\n";

    int numPersonas;
    cout << "Ingrese el numero de personas encuestadas: ";
    cin >> numPersonas;

    int totalPersonas = 0, sumaCalificaciones = 0, jovenes = 0, perfectos = 0;
    int edad, calificacion;

    for(int i = 1; i <= numPersonas; i++) {
        cout << "\nPersona " << i << ":\n";
        cout << "Ingrese la edad: ";
        cin >> edad;
        cout << "Ingrese la calificacion del servicio (1-10): ";
        cin >> calificacion;

        totalPersonas++;
        sumaCalificaciones += calificacion;

        if(edad >= 18 && edad <= 25) {
            jovenes++;
        }

        if(calificacion == 10) {
            perfectos++;
        }
    }

    float promedio = (float)sumaCalificaciones / totalPersonas;

    cout << "\n--- RESULTADOS ---\n";
    cout << "a) Total de personas encuestadas: " << totalPersonas << endl;
    cout << "b) Promedio de calificacion: " << promedio << endl;
    cout << "c) Personas jovenes (18-25 años): " << jovenes << endl;
    cout << "d) Personas que dieron calificacion perfecta (10): " << perfectos << endl;
}

// EJERCICIO 3: Ordenar números
void ejercicio3() {
    cout << "\n=== EJERCICIO 3: ORDENAR NUMEROS ===\n";

    int n;
    cout << "¿Cuantos numeros desea ingresar? ";
    cin >> n;

    int numeros[100]; // Array para guardar los números

    cout << "Ingrese los numeros:\n";
    for(int i = 0; i < n; i++) {
        cout << "Numero " << (i+1) << ": ";
        cin >> numeros[i];
    }

    // Ordenamiento burbuja (metodo simple)
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(numeros[j] > numeros[j+1]) {
                // Intercambiar
                int temp = numeros[j];
                numeros[j] = numeros[j+1];
                numeros[j+1] = temp;
            }
        }
    }

    cout << "\nNumeros ordenados de menor a mayor:\n";
    for(int i = 0; i < n; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;
}

// EJERCICIO 4: Sistema de Descuentos
void ejercicio4() {
    cout << "\n=== EJERCICIO 4: SISTEMA DE DESCUENTOS ===\n";

    int unidades;
    float precioUnitario, total, descuento = 0, totalPagar;

    cout << "Ingrese el precio unitario del producto: $";
    cin >> precioUnitario;
    cout << "Ingrese la cantidad de unidades: ";
    cin >> unidades;

    total = precioUnitario * unidades;

    // Calcular descuento según la tabla
    if(unidades >= 1 && unidades <= 10) {
        descuento = 0; // 0% de descuento
    }
    else if(unidades >= 11 && unidades <= 20) {
        descuento = 0.05; // 5% de descuento
    }
    else if(unidades >= 21 && unidades <= 50) {
        descuento = 0.10; // 10% de descuento
    }
    else if(unidades > 50) {
        descuento = 0.15; // 15% de descuento
    }

    float montoDescuento = total * descuento;
    totalPagar = total - montoDescuento;

    cout << "\n--- FACTURA ---\n";
    cout << "Unidades: " << unidades << endl;
    cout << "Precio unitario: $" << precioUnitario << endl;
    cout << "Subtotal: $" << total << endl;
    cout << "Descuento (" << (descuento*100) << "%): $" << montoDescuento << endl;
    cout << "TOTAL A PAGAR: $" << totalPagar << endl;
}

// EJERCICIO 5: Encontrar primer carácter no repetido
void ejercicio5() {
    cout << "\n=== EJERCICIO 5: ENCONTRAR CARACTER ===\n";

    string palabra;
    cout << "Ingrese una palabra (en minusculas): ";
    cin >> palabra;

    bool encontrado = false;

    // Buscar el primer carácter que no se repite
    for(int i = 0; i < palabra.length(); i++) {
        int contador = 0;

        // Contar cuántas veces aparece este carácter
        for(int j = 0; j < palabra.length(); j++) {
            if(palabra[i] == palabra[j]) {
                contador++;
            }
        }

        // Si aparece solo una vez, es el primero no repetido
        if(contador == 1) {
            cout << "El primer caracter que no se repite es: '" << palabra[i] << "'" << endl;
            cout << "Se encuentra en la posicion: " << (i+1) << endl;
            encontrado = true;
            break;
        }
    }

    if(!encontrado) {
        cout << "Todos los caracteres se repiten en la palabra." << endl;
    }
}

// EJERCICIO 6: Secuencia de Fibonacci
void ejercicio6() {
    cout << "\n=== EJERCICIO 6: SECUENCIA DE FIBONACCI ===\n";

    int n;
    cout << "¿Cuantos numeros de la secuencia de Fibonacci deseas ver? ";
    cin >> n;

    if(n <= 0) {
        cout << "Debes de ingresar un numero positivo." << endl;
        return;
    }

    cout << "\nSecuencia de Fibonacci:\n";

    if(n >= 1) {
        cout << "1: 0" << endl;
    }
    if(n >= 2) {
        cout << "2: 1" << endl;
    }

    if(n > 2) {
        int anterior1 = 0; // Primer número
        int anterior2 = 1; // Segundo número

        for(int i = 3; i <= n; i++) {
            int siguiente = anterior1 + anterior2;
            cout << i << ": " << siguiente << endl;

            // Actualizar para la siguiente iteración
            anterior1 = anterior2;
            anterior2 = siguiente;
        }
    }
}