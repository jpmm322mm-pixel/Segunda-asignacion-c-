#include <iostream>
using namespace std;

int main() {
    int repitiendo = 1; 

    while (repitiendo) {
        int n;
        float num, suma = 0, mayor = -1e9;

        cout << "Cuantos numeros vas a ingresar? ";
        cin >> n;

        for (int i = 1; i <= n; i++) {
            cout << "Ingrese el numero: " << i << ": ";
            cin >> num;
            suma += num;
            if (num > mayor) mayor = num;
        }

        cout << "Total: " << suma << endl;
        cout << "Promedio: " << (suma / n) << endl;
        cout << "Mayor: " << mayor << endl;

        cout << "Desea repetir? (1=si, 0=no): ";
        cin >> repitiendo;
    }

    return 0;
}


