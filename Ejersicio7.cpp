/*
    7. Crear una clase llamada Usuario que represente a un usuario en un sistema.

    La clase debe tener los siguientes atributos:
    ● nombre (string)
    ● clave (string)
    ● rol (string): puede ser "admin" o "user"

    Implementar los siguientes métodos:
    ● Usuario(string nombre, string clave, string rol):
      Constructor que inicializa los atributos.
    ● Getter y setter de cada atributo.

    Desarrollar un programa que realice lo siguiente:
    1. Cargar en el sistema una lista de 5 usuarios utilizando un array
       de objetos Usuario (esto debe estar hardcodeado en el programa).

    2. Solicitar al usuario que ingrese su nombre y contraseña al iniciar
       el programa.

    3. Verificar si las credenciales ingresadas coinciden con alguno de
       los usuarios cargados en el sistema utilizando una función que:
       - Reciba el array de usuarios
       - La cantidad de usuarios
       - El nombre
       - La contraseña
       - Devuelva el índice donde se encuentra el usuario en el array,
         o -1 si el usuario no existe.

    4. Si se encuentra un usuario con las credenciales correctas,
       permitir el acceso al sistema mostrando el rol al que pertenece
       con un saludo amigable.
       → Utilizar una función que reciba un objeto Usuario y muestre
         el saludo con el rol específico.

    5. Si el usuario ingresa credenciales incorrectas, permitir un máximo
       de 3 intentos. Si se agotan los intentos, el programa debe finalizar
       indicando que se han agotado los intentos.
*/

#include <iostream>
#include <string>
using namespace std;

class Usuario
{
private:
   string nombre;
   string clave;
   string rol;

public:
   // Constructor
   Usuario(string name, string clav, string uuserRol)
   {
      nombre = name;
      clave = clav;
      rol = uuserRol;
   }

   // getters
   string getNombre() { return nombre; }
   string getClave() { return clave; }
   string getRol() { return rol; }

   // Setters
   void setNombre(string n) { nombre = n; }
   void setClave(string c) { clave = c; }
   void setRol(string r) { rol = r; }
};

// Función para validar usuarios
int validarUsuarios(
   Usuario usuarios[],
   int cantidad,
   string nombre,
   string clave
) {
   for (int i = 0; i < cantidad; i++)
   {
      if (usuarios[i].getNombre() == nombre &&
          usuarios[i].getClave() == clave)
      {
         return i; // 🔥 devolver índice (no 1)
      }
   }
   return -1; // 🔥 obligatorio
}

// Función de saludo
void saludar(Usuario u) {
   cout << "Bienvenido " << u.getNombre()
        << " - Tu rol es: " << u.getRol() << endl;
}

int main()
{
   Usuario usuarios[5] = {
      Usuario("juan", "123", "user"),
      Usuario("ana", "456", "user"),
      Usuario("pedro", "789", "user"),
      Usuario("lucas", "abc", "user"),
      Usuario("miguel", "f22", "admin")
   };

   string nombre, clave;
   int intentos = 0;
   int indice = -1;

   // 🔥 condición corregida
   while (intentos < 3 && indice == -1)
   {
      cout << "Ingresa tu nombre: ";
      cin >> nombre;

      cout << "Ingresa tu clave: ";
      cin >> clave;

      indice = validarUsuarios(usuarios, 5, nombre, clave);

      if (indice == -1)
      {
         cout << "Usuario o clave incorrecta!\n";
         intentos++;
      }
   }

   if (indice != -1)
   {
      saludar(usuarios[indice]);
   }
   else
   {
      cout << "Se terminaron los intentos.\n";
   }

   return 0;
}