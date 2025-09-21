#include <iostream>
using namespace std;
class Operaciones {
private:
    int num1, num2;
public:
    Operaciones(int a, int b){
        num1=a;
        num2=b;
    }
    void suma(){
        cout<<"Suma: "<<(num1+num2)<<endl;
    }
    void resta(){
        cout<<"Resta: "<<(num1-num2)<<endl;
    }
    void multiplicacion(){
        cout<<"Multiplicacion: "<<(num1*num2)<<endl;
    }
    void division(){
        if (num2 != 0){
            cout<<"Division: "<<(num1/(float)num2)<<endl;
        }else{
            cout<<"Error: no se puede dividir por cero"<<endl;
        }
    }
};
int main(){
    int a, b;
    cout<<"Ingrese el primer numero: ";
    cin>>a;
    cout<<"Ingrese el segundo numero: ";
    cin>>b;
    Operaciones op(a, b);
    cout<<"Resultados:";
    op.suma();
    op.resta();
    op.multiplicacion();
    op.division();
    return 0;
}
