#include <cstdio>

int main() {
    int valor = 123;
    int ancho = 10;
    int decimales = 3;
    double pi = 3.14159265;
    printf("%.i",valor);

    // 1. Definir el ancho total (ancho variable)
    printf("Ancho %d: '%*d'\n", ancho, ancho, valor); // Imprime: '       123'

    // 2. Definir decimales (precisión variable)
    printf("Pi con %d decimales: %.*f\n", decimales, decimales, pi); // Imprime: 3.142

    // 3. Ambos dinámicos (ancho total + decimales)
    printf("Total: '%*.*f'\n", 10, 4, pi); // Imprime: '    3.1416'

    return 0;
}
