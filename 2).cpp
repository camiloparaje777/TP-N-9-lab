#include <iostream>
#include <string>
using namespace std;
class Empleado{
private:
    string nombre;
    float sueldo;
public:
    Empleado(string n, float s){
        nombre = n;
        sueldo = s;
    }
    void mostrarDatos(){
        cout<<"Nombre: "<<nombre<<endl;
        cout<<"Sueldo: "<<sueldo<<endl;
    }
    void verificarImpuestos(){
        if(sueldo > 3000){
            cout<<nombre<<" debe pagar impuestos"<<endl;
        } else{
            cout<<nombre<<" no debe pagar impuestos"<<endl;
        }
    }
};
int main(){
    string nombre;
    float sueldo;
    cout<<"Ingrese el nombre del empleado: ";
    getline(cin, nombre);
    cout<<"Ingrese el sueldo del empleado: ";
    cin>>sueldo;
    Empleado emp1(nombre, sueldo);
    cout<<"Datos del empleado";
    emp1.mostrarDatos();
    emp1.verificarImpuestos();
    return 0;
}
