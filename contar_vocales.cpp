#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string linea;
    getline(cin, linea);

    int contador = 0;

    for (int i = 0; i < linea.length(); i++) {
        char c = tolower(linea[i]);

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            contador++;
        }
    }

    cout << contador << endl;

    return 0;
}
