#include <iostream>

using namespace std;

struct Nodo
{
    int dato;
    Nodo *siguiente;
    
};

int main()
{
    Nodo* inicio = nullptr;
    Nodo* final = nullptr;
    char res;
    do
    {
        cout << "\ningresa un dato para aniadirlo a la lista dinamica\n";
        Nodo *nuevo = new Nodo();
        cin >> nuevo->dato;
        nuevo->siguiente = NULL;
        if (inicio == nullptr) {
            inicio = nuevo;
            final = nuevo;
        } else {
            final -> siguiente = nuevo;
            final = nuevo;
        }


        
        cout << "Desea ingresar un nuevo valor? (S/N):  ";
        cin >> res;
        
    } while (res == 's' || res == 's');
    cout << "\ncontenido de la lista:\n";



    Nodo* rec = inicio;
    while (rec != nullptr) {
        if(rec-> siguiente != nullptr)
        cout << "[" << rec-> dato << " | * ] -> ";
        else
        cout << "[" << rec-> dato << " | NULL]";
        rec = rec->siguiente;
    }
    Nodo* cur = inicio;
    while (cur != nullptr) {
        Nodo* temp = cur;
        cur =cur->siguiente;
        delete temp;
    }
    
    cout << "\n------------------------------------------";
    cout << "\ngracias por ejecutar la lista dinamica!!!";
    cout << "\n------------------------------------------";
    return 0;
}