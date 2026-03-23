#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int busqueda_dos_en_dos(const vector<int>& lista, int n, int objetivo) {
    int i = 0;

    // Avanzar de 2 en 2
    while (i < n && lista[i] < objetivo) {
        i += 2;
    }

    // Retroceder 1 posición
    i = i - 1;

    // Revisar máximo 2 posiciones
    for (int j = max(0, i); j <= min(i + 1, n - 1); j++) {
        if (lista[j] == objetivo) {
            return j;
        }
    }

    return -1; // No encontrado
}

int main() {
    int n, objetivo;

    // Leer cantidad de elementos
    cin >> n;

    vector<int> lista(n);

    // Leer lista
    for (int i = 0; i < n; i++) {
        cin >> lista[i];
    }

    // Leer objetivo
    cin >> objetivo;

    // Mostrar resultado
    cout << busqueda_dos_en_dos(lista, n, objetivo) << endl;

    return 0;
}
