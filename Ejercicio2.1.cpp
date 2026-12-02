#include <iostream>
using namespace std;

struct Nodo
{
    int dato;
    Nodo *izq;
    Nodo *der;

    Nodo(int valor)
    {
        dato = valor;
        izq = nullptr;
        der = nullptr;
    }
};

void preorden(Nodo *raiz)
{
    if (raiz == nullptr)
        return;
    cout << raiz->dato << " ";
    preorden(raiz->izq);
    preorden(raiz->der);
}

void inorden(Nodo *raiz)
{
    if (raiz == nullptr)
        return;
    inorden(raiz->izq);
    cout << raiz->dato << " ";
    inorden(raiz->der);
}

void postorden(Nodo *raiz)
{
    if (raiz == nullptr)
        return;
    postorden(raiz->izq);
    postorden(raiz->der);
    cout << raiz->dato << " ";
}

int main()
{

    Nodo *raiz = new Nodo(500);
    
    raiz->izq = new Nodo(100);
    raiz->izq->izq = new Nodo(20);
    raiz->izq->izq->izq = new Nodo(5);
    raiz->izq->der = new Nodo(300);
    raiz->izq->der->izq = new Nodo(200);
    raiz->izq->der->der = new Nodo(400);

    raiz->der = new Nodo(1500);
    raiz->der->der = new Nodo(2500);
    raiz->der->izq = new Nodo(1000);
    raiz->der->izq->izq = new Nodo(600);

    cout << "Recorrido Preorden:  ";
    preorden(raiz);
    cout << endl;

    cout << "Recorrido Inorden:   ";
    inorden(raiz);
    cout << endl;

    cout << "Recorrido Postorden: ";
    postorden(raiz);
    cout << endl;

    return 0;
}
