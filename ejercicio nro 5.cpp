#include <iostream>
using namespace std;

int main() {
    int repetir = 1;
    while (repetir) {
        string palabra;
        cout << "Ingrese una palabra: ";
        cin >> palabra;
        int i = 0, j = palabra.length() - 1;
        bool palindromo = true;
        while (i < j) {
            if (palabra[i] != palabra[j]) {
                palindromo = false;
                break;
            }
            i++;
            j--;
        }
        if (palindromo)
            cout << "Es palindromo\n";
        else
            cout << "No es palindromo\n";
        cout << "Desea repetir? (1=si, 0=no): ";
        cin >> repetir;
    }
    return 0;
}
