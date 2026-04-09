/*
    6. Crear una clase llamada Punto que represente un punto en un plano cartesiano.

    La clase debe contener los siguientes atributos:
    ● x (float): almacena la coordenada en el eje X.
    ● y (float): almacena la coordenada en el eje Y.

    Implementar los siguientes métodos públicos:
    ● Punto(float xInicial, float yInicial):
      Constructor que inicializa las coordenadas x e y del punto.

    ● Getters y Setters:
      Métodos de acceso y modificación para cada atributo.

    ● calcularDistancia(Punto otroPunto):
      Devuelve la distancia entre el punto actual y otro punto dado.
      Fórmula:
      sqrt((x2 - x1)^2 + (y2 - y1)^2)

    ● mover(float deltaX, float deltaY):
      Mueve el punto sumando deltaX a x y deltaY a y.
*/

#include <iostream>
#include <cmath>
using namespace std;

class Punto
{
private:
    float x;
    float y;

public:
    // Constructor
    Punto(float xInicial, float yInicial)
    {
        x = xInicial;
        y = yInicial;
    }

    // Getters
    float getX() { return x; }
    float getY() { return y; }

    // Setters
    void setX(float nuevoX) { x = nuevoX; }
    void setY(float nuevoY) { y = nuevoY; }

    // Métodos
    float calcularDistancia(Punto otroPunto)
    {
        float x1 = x;
        float y1 = y;

        float x2 = otroPunto.getX();
        float y2 = otroPunto.getY();

        return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
    }

    void mover(float deltaX, float deltaY)
    {
        x += deltaX;
        y += deltaY;
    }
};

int main()
{
    Punto p1(2, 3);
    Punto p2(5, 7);

    cout << "La distancia es: " << p1.calcularDistancia(p2) << endl;

    p1.mover(1, -2);

    cout << "Nuevo p1: (" << p1.getX() << ", " << p1.getY() << ")" << endl;

    return 0;
}