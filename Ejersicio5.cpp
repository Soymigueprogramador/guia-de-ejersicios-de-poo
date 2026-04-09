/*
    5) Crear una clase llamada Termometro que represente un termómetro digital.

    La clase debe contener los siguientes atributos:
    ● temperatura (float):
      Almacena la temperatura actual medida por el termómetro.

    ● unidad (char):
      Almacena la unidad de medida de la temperatura
      ('C' para Celsius, 'F' para Fahrenheit).

    Implementar los siguientes métodos:
    ● Termometro(float tempInicial, char unidadInicial):
      Constructor que inicializa la temperatura y la unidad de medida.

    ● getTemperatura() / setTemperatura(float valor):
      Métodos para obtener y establecer la temperatura.

    ● cambiarUnidad(char nuevaUnidad):
      Cambia la unidad de medida entre Celsius y Fahrenheit.
      Si la nueva unidad es diferente de la actual, convierte
      la temperatura a la nueva unidad.

        ○ Conversión de Celsius a Fahrenheit:
          (C * 9/5) + 32

        ○ Conversión de Fahrenheit a Celsius:
          (F - 32) * 5/9

    ● getUnidad():
      Devuelve la unidad actual de medida.
*/

#include <iostream>
using namespace std;

class Termometro
{
private:
    float temperaturaActual;
    char unidad;
public:
    // Constructor
    Termometro(
        float tem,
        char uni
    ) {
        if (uni == 'C' || uni == 'F') {
            unidad = uni;
        } else {
            unidad = 'C'; // valor por defecto
        }

        temperaturaActual = tem;
        unidad = uni;
    }

    // Getters
    float getTemperatura() {
        return temperaturaActual;
    }

    char getUnidad() {
        return unidad;
    }

    // Setters
    void setTemperatura( float valor ) {
        temperaturaActual = valor;
    }

    // Metodo que convierte las unidades
    void convertirUnidad( char nuevaUnidad ) {
        // Validacion de unidad
        if ( nuevaUnidad != 'C' && nuevaUnidad != 'F' )
        {
            return;
        }

        // Validacion de si es la misma unidad
        if ( nuevaUnidad == unidad )
        {
            return;
        }

        // Conversiones
        if ( unidad == 'C' && nuevaUnidad == 'F' )
        {
            temperaturaActual = (temperaturaActual * 9.0 / 5.0) + 32;
        } else {
            temperaturaActual = (temperaturaActual - 32 ) * 5.0 / 9.0;
        }
        // Actualizacion de la unidad
        unidad = nuevaUnidad;
    }
};

int main() {

    // Llamado a la clase
    Termometro t(25, 'C');

    cout << " La temperatura es: " << t.getTemperatura() << "  "
    << t.getUnidad() << endl;

    t.convertirUnidad('F');
    cout << " La temperatura fue convertida a fahrenheit: " << t.getTemperatura() << "  "
    << " La unidad es: " << t.getUnidad() << endl;

    t.convertirUnidad('C');
    cout << " La temperatura fue convertida a celsius: " << t.getTemperatura() << "  "
    << " La unidad es: " << t.getUnidad() << endl;
    return 0;
}