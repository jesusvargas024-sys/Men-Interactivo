#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <ctime>

using namespace std;


void problema1();
void problema2();
void problema3();
void problema4();
void problema5();
void problema6();
void problema7();
void mostrarMenu();

int main() {
    
    srand(time(0)); 
    
    int opcion;

    do {
        mostrarMenu();
        cin >> opcion;

        
        while (cin.fail() || opcion < 1 || opcion > 8) {
            cin.clear(); 
            while (cin.get() != '\n'); 
            cout << "¡Error! Opcion invalida. Por favor, ingrese un numero entre 1 y 8: ";
            cin >> opcion;
        }

        cout << "\n--------------------------------------------------\n";
        
        switch (opcion) {
            case 1:
                problema1();
                break;
            case 2:
                problema2();
                break;
            case 3:
                problema3();
                break;
            case 4:
                problema4();
                break;
            case 5:
                problema5();
                break;
            case 6:
                problema6();
                break;
            case 7:
                problema7();
                break;
            case 8:
                cout << "Saliendo de la consola de GadgetXpress. ¡Hasta luego!\n";
                break;
        }
        
        if (opcion != 8) {
            cout << "\nPresione Enter para continuar...";
            cin.ignore();
            cin.get();
        }

    } while (opcion != 8);

    return 0;
}


void mostrarMenu() {
    cout << "\n==================================================\n";
    cout << "      CONSOLA DE HERRAMIENTAS - GADGETXPRESS      \n";
    cout << "==================================================\n";
    cout << "1. Promedio de 10 numeros (Estructura while)\n";
    cout << "2. Promedio con valor centinela (-1)\n";
    cout << "3. Convertir calificacion numerica a letra\n";
    cout << "4. Primeras 20 potencias de 4\n";
    cout << "5. Mayor y menor de 100 numeros\n";
    cout << "6. Convertir minutos a dias, horas y minutos\n";
    cout << "7. Analisis de numeros pares entre 20 y 400\n";
    cout << "8. Salir\n";
    cout << "==================================================\n";
    cout << "Seleccione una opcion (1-8): ";
}

// Problema 1
void problema1() {
    cout << "--- Problema 1: Promedio de 10 numeros ---\n";
    int contador = 0;
    double numero, suma = 0;

    while (contador < 10) {
        cout << "Ingrese el numero " << contador + 1 << ": ";
        cin >> numero;
        suma += numero;
        contador++;
    }

    double promedio = suma / 10;
    cout << "\nEl promedio de los 10 numeros ingresados es: " << promedio << "\n";
}

// Problema 2
void problema2() {
    cout << "--- Problema 2: Promedio con valor centinela ---\n";
    int numero;
    int contador = 0;
    double suma = 0;

    cout << "Ingrese numeros enteros positivos (ingrese -1 para terminar):\n";
    
    while (true) {
        cout << "Numero: ";
        cin >> numero;

        if (numero == -1) {
            break; 
        }

        if (numero < 0) {
            cout << "Por favor, ingrese solo enteros positivos o -1 para salir.\n";
            continue;
        }

        suma += numero;
        contador++;
    }

    if (contador > 0) {
        cout << "\nSe ingresaron " << contador << " numeros.";
        cout << "\nEl promedio de los numeros ingresados es: " << (suma / contador) << "\n";
    } else {
        cout << "\nNo se ingresaron numeros validos antes del centinela.\n";
    }
}

// Problema 3
void problema3() {
    cout << "--- Problema 3: Calificacion numerica a letra ---\n";
    int nota;
    cout << "Solicitar una calificacion numerica (0 a 100): ";
    cin >> nota;

    if (nota < 0 || nota > 100) {
        cout << "Calificacion fuera de rango.\n";
        return;
    }

    
    char letra;
    switch (nota / 10) {
        case 10:
        case 9:
            letra = 'A';
            break;
        case 8:
            letra = 'B';
            break;
        case 7:
            letra = 'C';
            break;
        case 6:
            letra = 'D';
            break;
        default:
            letra = 'F';
            break;
    }

    cout << "La calificacion correspondiente para " << nota << " es: '" << letra << "'\n";
}

// Problema 4
void problema4() {
    cout << "--- Problema 4: Primeras 20 potencias de 4 ---\n";
    cout << "Potencia\tResultado\n";
    cout << "-------------------------\n";
    
    for (int i = 1; i <= 20; i++) {
        
        cout << "4^" << i << "\t\t" << fixed << setprecision(0) << pow(4, i) << "\n";
    }
    
    cout << defaultfloat;
}

// Problema 5
void problema5() {
    cout << "--- Problema 5: Mayor y menor de 100 numeros ---\n";
    cout << "Generando 100 numeros aleatorios para el analisis...\n";

    int numeroActual = rand() % 1000 + 1; 
    int mayor = numeroActual;
    int menor = numeroActual;

    for (int i = 2; i <= 100; i++) {
        numeroActual = rand() % 1000 + 1;
        
        if (numeroActual > mayor) {
            mayor = numeroActual;
        }
        if (numeroActual < menor) {
            menor = numeroActual;
        }
    }

    cout << "\nAnalisis completado exitosamente.\n";
    cout << "El numero MAYOR encontrado fue: " << mayor << "\n";
    cout << "El numero MENOR encontrado fue: " << menor << "\n";
}

// Problema 6
void problema6() {
    cout << "--- Problema 6: Conversor de tiempo ---\n";
    long minutosTotales;
    cout << "Ingrese la cantidad de tiempo en minutos: ";
    cin >> minutosTotales;

    if (minutosTotales < 0) {
        cout << "La cantidad de minutos no puede ser negativa.\n";
        return;
    }

    
    long dias = minutosTotales / (24 * 60);
    long residuoMinutos = minutosTotales % (24 * 60);
    long horas = residuoMinutos / 60;
    long minutosFinales = residuoMinutos % 60;

    cout << "\nEquivale a:\n";
    cout << dias << " dias, " << horas << " horas y " << minutosFinales << " minutos.\n";
}

// Problema 7
void problema7() {
    cout << "--- Problema 7: Analisis de numeros pares (20 a 400) ---\n";
    
    long double suma = 0;
    long double producto = 1; 
    int contadorPares = 0;

    
    for (int i = 20; i <= 400; i += 2) {
        suma += i;
        producto *= i;
        contadorPares++;
    }

    double promedio = suma / contadorPares;

    
    int mayoresQuePromedio = 0;
    for (int i = 20; i <= 400; i += 2) {
        if (i > promedio) {
            mayoresQuePromedio++;
        }
    }

    cout << "1. Suma de todos los pares: " << fixed << setprecision(0) << suma << "\n";
    cout << "2. Producto de todos los pares: " << scientific << setprecision(6) << producto << "\n";
    cout << defaultfloat; 
    cout << "3. Promedio calculado: " << promedio << "\n";
    cout << "4. Cantidad de numeros pares mayores que el promedio: " << mayoresQuePromedio << "\n";
}