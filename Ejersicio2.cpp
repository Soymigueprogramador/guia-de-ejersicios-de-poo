/*
    2. Crear una clase llamada Dado que simule el comportamiento de un dado
    de seis caras.

    🔹 Atributos
    - valor (int): almacena el valor actual del dado (un número entre 1 y 6).

    🔹 Métodos

    - Dado():
      Constructor que inicializa el dado con un valor aleatorio entre 1 y 6.

    - lanzar():
      Simula el lanzamiento del dado, asignando un nuevo valor aleatorio
      entre 1 y 6 al atributo valor.

    - getValor():
      Devuelve el valor actual del dado.

    - esMaximo():
      Devuelve true si el valor del dado es 6, y false en caso contrario.

    - esMinimo():
      Devuelve true si el valor del dado es 1, y false en caso contrario.
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class Dado
{
private:
    int valor; // entre 1 y 6

public:
    // Constructor
    Dado() {
        valor = rand() % 6 + 1; // inicializa aleatorio
    }

    void lanzar() {
        valor = rand() % 6 + 1;
    }

    int getValor() const {
        return valor;
    }

    bool esMaximo() const {
        return valor == 6;
    }

    bool esMinimo() const {
        return valor == 1;
    }
};

int main() {

    srand(time(0));

    Dado d;

    d.lanzar();

    cout << "El valor del dado es: " << d.getValor() << endl;

    if (d.esMaximo()) {
        cout << "Nos dio el valor maximo permitido" << endl;
    }

    if (d.esMinimo()) {
        cout << "Nos dio el valor minimo permitido" << endl;
    }

    return 0;
}