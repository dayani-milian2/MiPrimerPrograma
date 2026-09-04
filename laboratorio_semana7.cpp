#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre;
    string nombreMasLargo = "";
    int validos = 0;
    int vacios = 0;
    int cortos = 0;
    int conEspacio = 0;
    int totalVocales = 0;

    while (true) {
        cout << "Nombre o FIN: ";
        getline(cin, nombre);

        if (nombre == "FIN") {
            break;
        }

        if (nombre.empty()) {
            vacios++;
            continue;
        }

        if (nombre.length() < 3) {
            cortos++;
            continue;
        }

        validos++;
        if (nombre.find(' ') != string::npos) {
            conEspacio++;
        }

        int vocalesNombre = 0;
        for (char c : nombre) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vocalesNombre++;
            }
        }
        totalVocales += vocalesNombre;

        if (nombre.length() > nombreMasLargo.length()) {
            nombreMasLargo = nombre;
        }
    }

    cout << "\n--- Resumen final ---" << endl;
    cout << "Nombres validos: " << validos << endl;
    cout << "Entradas vacias: " << vacios << endl;
    cout << "Nombres cortos: " << cortos << endl;
    cout << "Nombres con espacio: " << conEspacio << endl;
    cout << "Total de vocales contabilizadas: " << totalVocales << endl;
    if (validos > 0) {
        cout << "Nombre mas largo: " << nombreMasLargo << endl;
    } else {
        cout << "No se ingreso ningun nombre valido." << endl;
    }

    return 0;
}