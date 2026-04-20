#include <iostream>
#include <fstream>
using namespace std;

void mostrarMenu();
void guardarUsuario();
void mostrarUsuarios();

//IMPLEMENTACION DE FUNCIONES
void mostrarMenu(){
    cout << "\n*** Menu de Manejo de Usuarios ***\n" <<
    "1. Guardar Usuario\n" <<
    "2. Mostrar Usuarios\n" <<
    "3. Salir";
}

void guardarUsuario(){
    string nombre, posicion;
    int edad;

    cout << "Ingrese el Nombre del Usuario => ";
    getline(cin, nombre);
    cout << "Ingrese la Posicion en la Empresa => ";
    getline(cin, posicion);
    cout << "Ingrese la Edad del Usuario => ";
    cin >> edad;

    ofstream archivoGuardar("usuarios.txt", ios::app);
    archivoGuardar << "Nombre => " << nombre << " , " << "Posicion => " << posicion << " , " << "Edad => " << edad << endl;
    archivoGuardar.close();
    cout << "Usuario Guardado con Exito!!!" << endl;
}

void mostrarUsuarios(){
    ifstream archivoLeer("usuarios.txt");
    string linea;

    cout << "\n*** Lista de Usuarios Registrados en el Sistema ***\n";
    while(getline(archivoLeer, linea)){
        cout << linea << endl;
    }
    archivoLeer.close();
    cout << "**********";
}

int main() {
    int opcion = 0;
    do {
        mostrarMenu();
        cout << "\n*** Ingrese la opcion que desee ***\n";
        
        cin >> opcion;
        cin.ignore(); //Use esto ya que me estaba dando error al momento de guardar el nombre y la posicion del usuario..

        switch (opcion) {
            case 1:
                guardarUsuario();
                break;
            case 2:
                mostrarUsuarios();
                break;
            case 3:
                cout << "Saliendo del Programa...\n";
                break;
        }
    } while (opcion != 3);

    return 0;
}

