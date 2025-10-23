#include <iostream>
#include <cctype> 
using namespace std;

int valorRomano(char c) {
    c = toupper(c);
    if (c == 'I') return 1;
    else if (c == 'V') return 5;
    else if (c == 'X') return 10;
    else if (c == 'L') return 50;
    else if (c == 'C') return 100;
    else if (c == 'D') return 500;
    else if (c == 'M') return 1000;
    else return -1; 
}

int convertirRomano(string r) {
    int total = 0;
    int prev = 0;
    for (int i = r.length() - 1; i >= 0; i--) {
        int val = valorRomano(r[i]);
        if (val < 0) {
            cout << "Error: Número romano inválido\n";
            return -1;
        }
        if (val < prev)
            total -= val;
        else
            total += val;
        prev = val;
    }
    return total;
}

int main() {
    int repetir = 1;
    while (repetir) {
        string romano;
        cout << "Ingrese el numero romano: ";
        cin >> romano;
        int resultado = convertirRomano(romano);
        if (resultado >= 0)
            cout << "El valor entero es: " << resultado << endl;
        cout << "Desea repetir? (1=si, 0=no): ";
        cin >> repetir;
    }
    return 0;
}

 	
 	
