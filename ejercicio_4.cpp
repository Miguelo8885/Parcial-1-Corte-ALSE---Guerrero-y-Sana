#include <iostream>
#include <cmath>

// Definir la estructura de un punto en 2D
struct Point
{
    double x, y;
};

// Función para calcular la magnitud de un punto
double calcularMagnitud(Point p) { 
    double magnitud = sqrt(pow(p.x, 2) + pow(p.y, 2)); 
    return magnitud;
}

// Función para leer las coordenadas de varios puntos
void leerPuntos(Point puntos[], int n)
{
    char respuesta;
    std::cout << "¿Desea ingresar los puntos manualmente? (s/n): ";
    std::cin >> respuesta;

    // Completar: Verificar si la respuesta es 's' o 'n', tener en cuenta mayúsculas y minúsculas
    if (respuesta == 's' || respuesta == 'S') 
    {
        // Completar: Leer las coordenadas de cada punto
        int i;
        for (i = 0; i < n; i++)
        {
            std::cout << "Ingrese las coordenadas del punto " << i + 1 << " (x, y): ";
            std::cin >> puntos[i].x >> puntos[i].y;
        }
    }
    else
    {
        // Puntos predeterminados fijos en caso de que el usuario no quiera ingresarlos manualmente. El limitante es 4 puntos.
        Point puntosPredet[4] = {
            {43,1 },
            {202,25 },
            {4,-3 },
            {1.57,2.35 }};

        // Copiar solo el número necesario de puntos predeterminados según n
        int cantidadPredet = std::min(n, 4);
        for (int i = 0; i < cantidadPredet; i++)
        {
            puntos[i] = puntosPredet[i];
        }

        // Si n es mayor que 4, se inicializan los puntos restantes a (0,0), hacinendo que no afecten el cálculo de la mayor magnitud.
        for (int i = cantidadPredet; i < n; i++)
        {
            puntos[i] = {0, 0};
        }

        std::cout << "Usando puntos predeterminados...\n";
        std::cout << "El arreglo predeterminado es:\n";
        for (int i = 0; i < n; i++)
        {
            std::cout << "(" << puntos[i].x << ", " << puntos[i].y << ")\n";
        }
    }
}

// Función para calcular la mayor magnitud
double calcularMayorMagnitud(Point puntos[], int n, int &indiceMayorMagnitud)
{
    double mayorMagnitud = 0.0;
    double magnitudActual;
    indiceMayorMagnitud = 0;
    for (int i = 0; i < n; i++)
    {
        magnitudActual = calcularMagnitud(puntos[i]); // Calcular la magnitud del punto actual
        if (magnitudActual > mayorMagnitud) // Actualizar si es la mayor encontrada
        {
            mayorMagnitud = magnitudActual;
            indiceMayorMagnitud = i;
        }
    }
    return mayorMagnitud;
}

// Función para mostrar el punto con mayor magnitud y sus coordenadas
void mostrarResultado(Point puntos[], int indiceMayorMagnitud, double mayorMagnitud)
{
    std::cout<<"El punto con mayor magnitud es: ("<<puntos[indiceMayorMagnitud].x<<", "<<puntos[indiceMayorMagnitud].y<<"). El valor de la magnitud es: " << mayorMagnitud << std::endl;
}

int main()
{
    int n;
    std::cout << "Ingrese el número entero de puntos (mínimo 2), si desea ingresarlos manuamente: "; // Se le dice al usuario que ingrese la longitud del arreglo si quiere ingresarlos manualmente.
    std::cin >> n; 
    
    while (n < 2) // Se asegura que el número de puntos sea al menos 2 y se controlan errores de entrada.
    {
        std::cout << "El número de puntos debe ser al menos 2. Intente de nuevo: ";
        std::cin >> n;
    }

    Point puntos[n]; // Arreglo de estructuras para almacenar las coordenadas (x, y)

    leerPuntos(puntos, n); // Llamar a la función para leer los puntos y modificar el arreglo
    Point magnitudes[n]; // Arreglo para almacenar las magnitudes de cada punto

    // Calcular mayor magnitud y su índice
    double mayorMagnitud;
    int indiceMayorMagnitud;
    mayorMagnitud = calcularMayorMagnitud(puntos, n, indiceMayorMagnitud);
    //  Mostrar el resultado
    mostrarResultado(puntos, indiceMayorMagnitud, mayorMagnitud);

    return 0;
}