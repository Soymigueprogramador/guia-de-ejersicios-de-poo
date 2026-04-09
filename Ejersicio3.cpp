/*
    3 Crear una clase llamada CuentaBancaria que represente una cuenta
    bancaria.

    La clase debe tener los siguientes atributos:
    ● Número de cuenta (entero)
    ● Saldo actual (float)

    Implementar los siguientes métodos:
    ● Un constructor que me permita establecer el número de cuenta y el
    saldo.

    ● Un método depositar(float monto) que incremente el saldo.

    ● Un método retirar(float monto) que disminuya el saldo si
    hay fondos suficientes, caso contrario no hace nada.

    ● Un método obtenerSaldo() que devuelva el saldo actual.
*/

#include <iostream>
using namespace std;

class CuentaBancaria
{
private:
    int numeroDeCuenta;
    float saldoActual;

public:
    // Constructor
    CuentaBancaria(
        int num,
        float sal
    ) {
        numeroDeCuenta = num;
        saldoActual = sal;
    }

    // Metodos
    void depositar( float monto ) {
        saldoActual += monto;
    }

    void retirar( float monto ) {
        if ( saldoActual >= monto )
        {
            saldoActual -= monto;
        } else {
            cout << " No hay plata!! " << endl;
        }
    }

    float obtenerSaldo() {
        return saldoActual;
    }
};

int menu() {
    cout << "========================================" << endl;
    cout << "============ CAJERO VIRTUAL ============" << endl;
    cout << " 1) Depositar "     << endl;
    cout << " 2) Retirar "       << endl;
    cout << " 3) Obtener saldo " << endl;
    cout << " 0) Salir "         << endl;
    cout << "========================================" << endl;
    cout << "========================================" << endl;

    int opcion;
    cin >> opcion;
    return opcion;
}

int main() {
    CuentaBancaria cb( 2000, 0 );
    int opcion;

    do
    {
        opcion = menu();
        float monto;

        switch ( opcion )
        {
        case 1:
            cout << " ¿ Cuanto vas a depositar $ ? " << endl;
            cin >> monto;
            cb.depositar(monto);
            break;

        case 2:
            cout << " ¿ Cuanto vas a retirar $ ? " << endl;
            cin >> monto;
            cb.retirar(monto);
            break;

        case 3:
            cout << " Tu saldo actual es: " << " $ " << cb.obtenerSaldo() << endl;
            break;

        case 0:
            cout << " Gracias y vuelva prontos!! " << endl;
            break;

        default:
            cout << " Opcion no valida " << endl;
            break;
        }
    } while ( opcion != 0 );
    return 0;
}