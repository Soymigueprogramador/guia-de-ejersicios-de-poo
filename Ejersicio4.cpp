/*
    4) Crear una clase llamada Triangulo que represente un triángulo.

    La clase debe contener un vector de 3 elementos, donde cada elemento
    corresponde a la longitud de un lado del triángulo.

    Implementar los siguientes métodos:

    ● getLado(int numero):
      Devuelve la longitud del lado correspondiente al número proporcionado
      (1, 2 o 3). Si el número es incorrecto (fuera del rango 1-3),
      devuelve cero.

    ● setLado(int numero, float valor):
      Establece el valor del lado correspondiente al número proporcionado
      (1, 2 o 3). Si el número es incorrecto (fuera del rango 1-3),
      no realiza ninguna acción.

    ● getTipo():
      Devuelve el tipo de triángulo según sus lados:
        ○ 1 → Triángulo equilátero (todos los lados iguales).
        ○ 2 → Triángulo isósceles (dos lados iguales).
        ○ 3 → Triángulo escaleno (todos los lados diferentes).

    ● isEscaleno():
      Devuelve true si el triángulo es escaleno, false en caso contrario.

    ● isIsosceles():
      Devuelve true si el triángulo es isósceles, false en caso contrario.

    ● isEquilatero():
      Devuelve true si el triángulo es equilátero, false en caso contrario.
*/

#include <iostream>
using namespace std;

class Triangulo
{
private:
    float lados[3];

public:
    Triangulo() {
        for (int i = 0; i < 3; i++) {
            lados[i] = 0;
        }
    }

    // Getter
    float getLado(int numero) {
        if (numero >= 1 && numero <= 3) {
            return lados[numero - 1];
        }
        return 0;
    }

    // Setter
    void setLado(int numero, float valor) {
        if (numero >= 1 && numero <= 3) {
            lados[numero - 1] = valor;
        }
    }

    // Tipo de triángulo
    int getTipo() {
        if (esEquilatero()) return 1;
        if (esIsoceles())   return 2;
        return 3; // escaleno
    }

    // Métodos
    bool esEquilatero() {
        return (lados[0] == lados[1] &&
                lados[1] == lados[2]);
    }

    bool esIsoceles() {
        return !esEquilatero() && (
               lados[0] == lados[1] ||
               lados[1] == lados[2] ||
               lados[0] == lados[2]);
    }

    bool esEscaleno() {
        return (lados[0] != lados[1] &&
                lados[1] != lados[2] &&
                lados[0] != lados[2]);
    }
};

int main() {

    Triangulo t;

    t.setLado(1, 5);
    t.setLado(2, 5);
    t.setLado(3, 5);

    cout << "Lado 1: " << t.getLado(1) << endl;
    cout << "Lado 2: " << t.getLado(2) << endl;
    cout << "Lado 3: " << t.getLado(3) << endl;

    cout << "Tipo de triangulo: " << t.getTipo() << endl;

    if (t.esEquilatero())
        cout << "El triangulo es equilatero\n";
    else if (t.esIsoceles())
        cout << "El triangulo es isoceles\n";
    else
        cout << "El triangulo es escaleno\n";

    return 0;
}