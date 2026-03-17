#include<iostream>
#define MaxTamC 10

using namespace std;
typedef int TipoDato;

int frente = 0, final = 0;
TipoDato A[MaxTamC];


bool EsvaciaC() {
    return frente == final;
}

bool EstallenaC() {
    return (final + 1) % MaxTamC == frente;
}

void AnadeC(TipoDato elemento) {
    if (EstallenaC()) {
   cout << "Desbordamiento de la cola" <<endl;
        return;
    }
    final = (final + 1) % MaxTamC;
    A[final] = elemento;
}


void BorrarC() {
    if (EsvaciaC()) {
        cout << "La cola esta vacia" << endl;
        return;
    }
    frente = (frente + 1) % MaxTamC;
}


TipoDato PrimeroC() {
    if (EsvaciaC()) {
    cout << "La cola esta vacia" << endl;
        return -1;
    }
    return A[(frente + 1) % MaxTamC];
}


void VaciaC() {
    frente = 0;
    final = 0;
}

int main() {
    int contador = 0;
    char respuesta;

cout << "Desea agregar elementos a la cola? (s/n): ";
cin >> respuesta;

    while ((respuesta == 's' || respuesta == 'S') && contador < 10) {
        TipoDato elemento;
       cout << "Ingrese un elemento para la cola: ";
        cin >> elemento;

        AnadeC(elemento);
        contador++;
        std::cout << "Elemento " << contador << " agregado a la cola: " << elemento << endl;

        if (contador < 10) {
          cout << "Desea agregar mas elementos? (s/n): ";
           cin >> respuesta;
        }
    }

    if (EsvaciaC()) {
       cout << "La cola esta vacia." << endl;
        return 1;
    }

   cout << "El primer elemento es: " << PrimeroC() << endl;

    cout << "Eliminando el primer elemento..." << endl;
    BorrarC();

    cout << "Elementos restantes en la cola:" << endl;
    int i = (frente + 1) % MaxTamC;
    while (i != (final + 1) % MaxTamC) {
       cout << A[i] << " ";
        i = (i + 1) % MaxTamC;
    }
   cout << endl;

    return 0;
}