#include <iostream>
using namespace std;

class Alumno {
public:
    string nombres;
    string apellidos;
    int carnet;
    string email;
    int telefono;
    float notas[5];
};

struct Nodo {
    Alumno dato;
    Nodo* siguiente;
};

int main()
{
    Nodo* inicio = nullptr;
    Nodo* final = nullptr;
    char res;

    bool primera = true;

    do {
        Nodo* nuevo = new Nodo();

        if (!primera) cin.ignore(1000, '\n'); 
        primera = false;

        cout << "Nombre: ";
        getline(cin, nuevo->dato.nombres);

        cout << "Apellidos: ";
        getline(cin, nuevo->dato.apellidos);

        cout << "Email: ";
        getline(cin, nuevo->dato.email);

        cout << "Telefono: ";
        while (!(cin >> nuevo->dato.telefono)) {
            cout << "Por favor añade un numero: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cin.ignore(1000, '\n');

        cout << "Carnet: ";
        while (!(cin >> nuevo->dato.carnet)) {
            cout << "Por favor aniade un numero: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cin.ignore(1000, '\n'); 

        for (int i = 0; i < 5; i++) {
            do {
                cout << "Nota " << i + 1 << " (0-10): ";
                if (!(cin >> nuevo->dato.notas[i])) {
                    nuevo->dato.notas[i] = -1;
                    cin.clear();
                    cin.ignore(1000, '\n');
                }
            } while (nuevo->dato.notas[i] < 0 || nuevo->dato.notas[i] > 10);
        }
        cin.ignore(1000, '\n'); 

        nuevo->siguiente = nullptr;
        if (inicio == nullptr) {
            inicio = nuevo;
            final = nuevo;
        } else {
            final->siguiente = nuevo;
            final = nuevo;
        }

        cout << "Desea ingresar otro alumno? (S/N): ";
        cin >> res;

    } while (res == 's' || res == 'S');

    cout << "\nContenido de la lista:\n";
    Nodo* rec = inicio;
    while (rec != nullptr) {
        cout << "\n------------------------------------------\n";
        cout << "Nombre:   " << rec->dato.nombres << " " << rec->dato.apellidos << endl;
        cout << "Carnet:   " << rec->dato.carnet << endl;
        cout << "Email:    " << rec->dato.email << endl;
        cout << "Telefono: " << rec->dato.telefono << endl;
        cout << "Notas:    ";
        for (int i = 0; i < 5; i++) {
            cout << rec->dato.notas[i];
            if (i < 4) cout << ", ";
        }
        cout << "\n------------------------------------------\n";
        rec = rec->siguiente;
    }

    Nodo* cur = inicio;
    while (cur != nullptr) {
        Nodo* temp = cur;
        cur = cur->siguiente;
        delete temp;
    }

    cout << "\n------------------------------------------";
    cout << "\n   Gracias por verificar tus notas        ";
    cout << "\n------------------------------------------\n";

    return 0;
}
