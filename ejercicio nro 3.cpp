#include <iostream>
using namespace std;

int main() {
    int repetir = 1;
    while (repetir) {
        int n, i = 0;
        float nota, suma = 0, mayor = -1, menor = 101;
        string nombre, nombreMayor, nombreMenor;
        char seguir;
        do {
            cout << "Ingrese nombre del estudiante: ";
            cin >> nombre;
            cout << "Ingrese nota: ";
            cin >> nota;
            suma += nota;
            if (nota > mayor) {
                mayor = nota;
                nombreMayor = nombre;
            }
            if (nota < menor) {
                menor = nota;
                nombreMenor = nombre;
            }
            i++;
            cout << "Ingresar otra nota? (s/n): ";
            cin >> seguir;
        } while (seguir == 's');
        cout << "Promedio del salon: " << (suma / i) << endl;
        cout << "Nota mayor: " << mayor << " (" << nombreMayor << ")" << endl;
        cout << "Nota menor: " << menor << " (" << nombreMenor << ")" << endl;
        cout << "Desea repetir? (1=si, 0=no): ";
        cin >> repetir;
    }
    return 0;
}
