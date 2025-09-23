//
#include "Menu.h"

// Función para mostrar el menú principal
void mostrarMenu() {
    cout << "\n========================================\n";
    cout << "    MENU DE EJERCICIOS DE LOGICA\n";
    cout << "========================================\n";
    cout << "1. Calificaciones de Estudiantes\n";
    cout << "2. Encuesta de Satisfaccion\n";
    cout << "3. Ordenar Numeros\n";
    cout << "4. Sistema de Descuentos\n";
    cout << "5. Encontrar Caracter\n";
    cout << "6. Secuencia de Fibonacci\n";
    cout << "7. SALIR\n";
    cout << "========================================\n";
    cout << "Seleccione una opcion (1-7): ";
}

// Función para pausar el programa
void pausar() {
    cout << "\nPresione Enter para continuar...";
    cin.ignore();
    cin.get();
}

// Función principal que ejecuta todo el programa
void ejecutarPrograma() {
    int opcion;

    cout << "¡Bienvenido al sistema de ejercicios de logica!\n";

    do {
        mostrarMenu();
        cin >> opcion;

        switch(opcion) {
            case 1:
                ejercicio1();
                break;
            case 2:
                ejercicio2();
                break;
            case 3:
                ejercicio3();
                break;
            case 4:
                ejercicio4();
                break;
            case 5:
                ejercicio5();
                break;
            case 6:
                ejercicio6();
                break;
            case 7:
                cout << "\n¡Gracias por usar el programa! ¡Hasta luego!\n";
                break;
            default:
                cout << "\nOpcion invalida. Por favor seleccione del 1 al 7.\n";
        }

        if(opcion != 7) {
            pausar();
        }

    } while(opcion != 7);
}