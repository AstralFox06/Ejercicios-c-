#include <iostream> 
#include <vector>  

using namespace std; 
bool esPrimo(int numero) { // Define una función booleana que determina si un número es primo o no
    if (numero <= 1) return false; // Si el número es 1 o menor, no es primo de forma inmediata
    for (int i = 2; i * i <= numero; i++) { // Bucle que comprueba divisores desde 2 hasta la raíz cuadrada del número
        if (numero % i == 0) { // Si el residuo de la división es cero, significa que encontramos otro divisor
            return false; // Retorna falso porque el número no es primo
        } // Cierra la condición de divisibilidad
    } // Cierra el bucle de verificación de divisores
    return true; // Retorna verdadero si no se encontraron más divisores (el número es primo)
} // Cierra la función esPrimo

int main() { // Función principal del programa
    int n; // Declara la variable para almacenar cuántos números primos desea generar el usuario
    cout << "Ingrese la cantidad de numeros primos a generar (N): "; // Solicita al usuario el número entero positivo N
    cin >> n; // Lee el valor de N ingresado desde el teclado

    if (n <= 0) { // Valida si el número ingresado no es un entero positivo válido (menor o igual a cero)
        cout << "Por favor, ingrese un numero entero positivo mayor a 0." << endl; // Muestra un mensaje de advertencia
        return 1; // Termina la ejecución del programa con un código de error
    } // Cierra la condición de validación

    vector<int> primos; // Declara un vector de enteros (array dinámico) para almacenar los primos encontrados
    int intento = 2; // Inicializa la variable para evaluar candidatos a primos comenzando desde el número 2

    while (primos.size() < n) { // Bucle que se repite hasta que el tamaño del vector sea exactamente igual a N
        if (esPrimo(intento)) { // Llama a la función esPrimo para verificar si el número actual es primo
            primos.push_back(intento); // Si es primo, lo agrega al final del arreglo/vector
        } // Cierra la condición de primo encontrado
        intento++; // Incrementa en 1 el número a evaluar para la siguiente iteración del ciclo
    } // Cierra el bucle while de búsqueda

    cout << "\nLos primeros " << n << " numeros primos son:" << endl; // Muestra un mensaje con el resultado en pantalla
    for (int i = 0; i < n; i++) { // Bucle para recorrer el arreglo de números primos generados
        cout << primos[i] << " "; // Imprime el número primo actual seguido de un espacio en blanco
    } // Cierra el bucle for de impresión
    cout << endl; // Agrega un salto de línea estético al final de la lista

    return 0; // Finaliza la ejecución del programa de manera exitosa
} // Cierra la función principal main
