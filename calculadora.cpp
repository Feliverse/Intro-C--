#include <iostream>
using namespace std;

int main () {
    float a, b;
    char operacion;
    cout << "Ingrese dos numeros: ";
    cin >> a >> operacion >> b;
    switch (operacion)
    {
    case '+':
        cout << "La suma es: " << a + b << endl;
        break;
    case '-':
        cout << "La resta es: " << a - b << endl;
        break;
    case '*':
        cout << "La multiplicacion es: " << a * b << endl;
        break;
    case '/':
        if (b != 0)
            cout << "La division es: " << a / b << endl;
        else
            cout << "Error: Division por cero no permitida." << endl;
        break;
    default:
        cout << "Operacion no valida." << endl;
        break;
    }
    return 0;
}

