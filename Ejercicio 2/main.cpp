#include <iostream>
using namespace std;

int main() {

    int edad;
    float numPulsaciones;

    cout << "Ingrese su edad: ";
    cin >> edad;

    numPulsaciones = (220 - edad) / 10.0;

    cout << "Numero de pulsaciones por 10 seg: " << numPulsaciones << endl;

    return 0;
}
