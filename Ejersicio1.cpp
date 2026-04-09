/*
    1 Crear una clase llamada Rectangulo que represente un rectángulo.
    La clase debe tener dos atributos:

    - base
    - altura

    Métodos:

    - Getters y setters para cada atributo.
    - calcularArea(): devuelve el área del rectángulo.
    - calcularPerimetro(): devuelve el perímetro del rectángulo.
*/

#include <iostream>
using namespace std;

class Rectangulo
{
private:
    float base;
    float altura;

public:
    // Constructor
    Rectangulo(float bases, float alturas)
    {
        bases = base;
        alturas = altura;
    }

    // Getters
    float getBase()
    {
        return base;
    }

    float getAltura()
    {
        return altura;
    }

    // Setters
    void setBase(float base)
    {
        this->base = base;
    }

    void setAltura(float altura)
    {
        this->altura = altura;
    }

    // Métodos
    float calcularArea()
    {
        return base * altura;
    }

    float calcularPerimetro()
    {
        return 2 * (base + altura);
    }
};

int main()
{
    Rectangulo r(5, 3);

    cout << "La base es: " << r.getBase() << endl;
    cout << "La altura es: " << r.getAltura() << endl;

    cout << "El area es: " << r.calcularArea() << endl;
    cout << "El perimetro es: " << r.calcularPerimetro() << endl;

    return 0;
}