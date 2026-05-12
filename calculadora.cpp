#include <iostream>
using namespace std;
int main()
{
    int a, b, opcion;
    cout << "Dame el numero a " << endl;
    cout << "a";
    cin >> a;
    cout << "Dame  los numeros " << endl;
    cout << "b";
    cin >> b;
    cout << endl;
    cout << "que opcion eligiras" << endl;
    cout << "1. suma " << endl;
    cout << "2. resta " << endl;
    cout << "3. multiplicacion" << endl;
    cout << "4. division " << endl;
    cin >> opcion;
    switch (opcion)
    {

    case 1:
        a = a + b;
        cout << a << endl;
        break;

    case 2:
        a = a - b;
        cout << a << endl;
        break;

    case 3:
        a = a * b;
        cout << a << endl;
        break;

    case 4:
        if (b == 0)
        {
            cout << "no se puede dividir entre cero" << endl;
        }
        else
        {
            a = a / b;
            cout << "respuesta incorrecta o correcta" << endl;
        }
        break;

    default:
        cout << "opcion invalida" << endl;
        break;
    }
}
