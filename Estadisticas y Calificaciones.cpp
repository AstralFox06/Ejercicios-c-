#include <iostream> 
#include <vector>   
#include <limits>   

using namespace std; // Usa el espacio de nombres estándar para evitar escribir 'std::'

int main() { // Función principal del programa
    int n; // Declara la variable para almacenar el número de estudiantes
    cout << "Ingrese la cantidad de estudiantes (N): "; // Pide al usuario la cantidad de estudiantes
    cin >> n; // Lee el valor de N desde el teclado

    if (n <= 0) { // Valida si el número de estudiantes es menor o igual a cero
        cout << "La cantidad de estudiantes debe ser mayor a 0." << endl; // Muestra un mensaje de error
        return 1; // Termina el programa con un código de error
    } // Cierra el bloque de validación

    vector<double> calificaciones(n); // Crea un vector de tipo double con tamaño N para las notas
    double suma = 0; // Inicializa la variable para acumular la suma de las calificaciones
    int aprobados = 0; // Inicializa el contador para los estudiantes aprobados
    int reprobados = 0; // Inicializa el contador para los estudiantes reprobados

    for (int i = 0; i < n; i++) { // Bucle que se repite N veces para solicitar cada calificación
        cout << "Ingrese la calificacion del estudiante " << i + 1 << ": "; // Pide la nota del estudiante actual
        cin >> calificaciones[i]; // Almacena la nota ingresada en la posición correspondiente del vector
        suma += calificaciones[i]; // Suma la calificación actual al acumulador total

        if (calificaciones[i] >= 60) { // Verifica si la calificación es mayor o igual a 60
            aprobados++; // Incrementa en uno el contador de aprobados
        } else { // Si la calificación es menor a 60
            reprobados++; // Incrementa en uno el contador de reprobados
        } // Cierra la estructura condicional de aprobación
    } // Cierra el bucle de ingreso de datos

    double maxima = calificaciones[0]; // Inicializa la nota máxima con el primer elemento del vector
    double minima = calificaciones[0]; // Inicializa la nota mínima con el primer elemento del vector

    for (int i = 1; i < n; i++) { // Bucle para recorrer el vector desde la segunda posición
        if (calificaciones[i] > maxima) { // Si la calificación actual es mayor que la máxima registrada
            maxima = calificaciones[i]; // Actualiza el valor de la calificación máxima
        } // Cierra la validación de la nota máxima
        if (calificaciones[i] < minima) { // Si la calificación actual es menor que la mínima registrada
            minima = calificaciones[i]; // Actualiza el valor de la calificación mínima
        } // Cierra la validación de la nota mínima
    } // Cierra el bucle de búsqueda de máximos y mínimos

    double promedio = suma / n; // Calcula el promedio dividiendo la suma total entre el número de estudiantes

    cout << "\n--- Resultados ---" << endl; // Imprime un encabezado estético para los resultados
    cout << "Calificacion mas alta: " << maxima << endl; // Muestra en pantalla la nota más alta encontrada
    cout << "Calificacion mas baja: " << minima << endl; // Muestra en pantalla la nota más baja encontrada
    cout << "Promedio de las calificaciones: " << promedio << endl; // Muestra el promedio calculado
    cout << "Estudiantes aprobados (>= 60): " << aprobados << endl; // Muestra la cantidad de aprobados
    cout << "Estudiantes reprobados (< 60): " << reprobados << endl; // Muestra la cantidad de reprobados

    return 0; 
