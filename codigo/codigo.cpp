#include <iostream>
#include <windows.h>

int EncontrarMaximo(int datos[], int n) {
    if (n == 1) {
        return datos[0];
    }
    int maxResto = EncontrarMaximo(datos, n - 1);

    if (datos[n - 1] > maxResto) {
        return datos[n - 1];
    } else {
        return maxResto;
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int datos[] = {15, 8, 32, 21, 45, 12};
    int n = sizeof(datos) / sizeof(datos[0]);
    int maximo = EncontrarMaximo(datos, n);
    std::cout << "El valor máximo es: " << maximo << std::endl;
    return 0;
}
