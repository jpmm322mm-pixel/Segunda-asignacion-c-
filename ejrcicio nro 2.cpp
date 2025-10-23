#include <iostream>
using namespace std;

int main() {
    int repetir = 1;
    while (repetir){
        float venta, total = 0;
        int menor = 0, medio = 0, mayor = 0;
        char seguir;
        do{
        	 cout << "Ingrese el valor de venta: ";
            cin >> venta;
            total += venta;
            if (venta < 25000) menor++;
            else if (venta < 120000) medio++;
            else mayor++;
            cout << "Desea ingresar otra venta? (s/n): ";
            cin >> seguir;
		} 
		 while (seguir == 's');{
		 	
		 (seguir == 's');
        cout << "Menores de 25,000$: " << menor << endl;
        cout << "Entre 75,000$ y 120,000$: " << medio << endl;
        cout << "Mayores de 120,000$: " << mayor << endl;
        cout << "Total vendido: " << total << endl;
        cout << "Desea repetir? (1=si, 0=no): ";
        cin >> repetir;
		
		 } 
        return 0;
    }
