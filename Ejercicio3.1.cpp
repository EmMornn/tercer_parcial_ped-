#include <iostream>
using namespace std;

/*int EncontrarMaximo(int datos[], int n)
{
    int mayor = datos[0];

    for (int i = 1; i < n; i++)
    {
        if (datos[i] > mayor)
            mayor = datos[i];
    }

    return mayor;
} */

int EncontrarMaximo(int datos[], int n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        int mayor = EncontrarMaximo(datos, n - 1);
        if (datos[n - 1] > mayor)
            return datos[n - 1];
        else
            return mayor;
    }
}

int main()
{
    int datos[] = {15, 8, 32, 21, 45, 12};
    int n = sizeof(datos) / sizeof(datos[0]);

    int maximo = EncontrarMaximo(datos, n);
    cout << "El valor máximo es: " << maximo << endl;

    return 0;
}
