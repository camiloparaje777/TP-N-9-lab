#include <iostream>
#include <string>
using namespace std;
class Alumno{
private:
    string nombre;
    int edad;
public:
    Alumno(string n, int e){
        nombre = n;
        edad = e;
    }
    void mostrarDatos(){
        cout<<"Nombre: "<<nombre<<endl;
        cout<<"Edad: "<<edad<<endl;
    }
    void verificarEdad(){
        if(edad >= 18){
            cout<<nombre<<" es mayor de edad"<<endl;
        } else{
            cout<<nombre<<" NO es mayor de edad"<<endl;
        }
    }
};

int main() {
    string nombre;
    int edad;

    cout << "Ingrese el nombre del alumno: ";
    getline(cin, nombre);

    cout << "Ingrese la edad del alumno: ";
    cin >> edad;

    // Crear objeto de tipo Alumno
    Alumno alumno1(nombre, edad);

    cout << "\n--- Datos del alumno ---\n";
    alumno1.mostrarDatos();
    alumno1.verificarEdad();

    return 0;
}
