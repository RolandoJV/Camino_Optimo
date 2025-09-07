#include <iostream>
#include <cmath>
#include <algorithm>
#include <iomanip>
using namespace std;

const int MAX_CIUDADES = 10;

struct Ciudad {
    double x, y;
};

double calcularDistancia(const Ciudad& a, const Ciudad& b) {
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

int main() {
    int n;
    Ciudad ciudades[MAX_CIUDADES];
    int indices[MAX_CIUDADES];

    cout << "Ingrese el número de ciudades (máximo " << MAX_CIUDADES << "): ";
    cin >> n;

    if (n > MAX_CIUDADES || n <= 0) {
        cout << "Número de ciudades no válido." << endl;
        return 1;
    }

    for (int i = 0; i < n; i++) {
        cout << "Ciudad " << i + 1 << ":\n";
        cout << "  Coordenada x: ";
        cin >> ciudades[i].x;
        cout << "  Coordenada y: ";
        cin >> ciudades[i].y;
        indices[i] = i;
    }

    double minDistancia = -1;
    int mejorRuta[MAX_CIUDADES];

    do {
        double distanciaTotal = 0.0;
        for (int i = 0; i < n - 1; i++) {
            distanciaTotal += calcularDistancia(ciudades[indices[i]], 
                                                ciudades[indices[i + 1]]);
        }
        distanciaTotal += calcularDistancia(ciudades[indices[n - 1]], 
                                            ciudades[indices[0]]);

        if (minDistancia < 0 || distanciaTotal < minDistancia) {
            minDistancia = distanciaTotal;
            for (int i = 0; i < n; i++) {
                mejorRuta[i] = indices[i];
            }
        }
    } while (next_permutation(indices + 1, indices + n));

    cout << fixed << setprecision(2);
    cout << "\nDistancia mínima: " << minDistancia << endl;
    cout << "Ruta óptima: ";
    for (int i = 0; i < n; i++) {
        cout << mejorRuta[i] + 1 << " ";
    }
    cout << mejorRuta[0] + 1 << endl;

    return 0;
}
