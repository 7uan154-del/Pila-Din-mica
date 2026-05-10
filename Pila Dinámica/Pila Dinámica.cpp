#include <iostream>        // Librería para entrada y salida de datos (cin, cout)
using namespace std;       // Permite usar objetos como 'cout' sin el prefijo 'std::'

// Definición de la estructura de cada elemento de la pila
struct Nodo {
    int dato;              // Espacio para almacenar el número entero
    Nodo* siguiente;       // Puntero que guarda la dirección del nodo que está debajo
};

class PilaDinamica {
private:
    Nodo* cima;            // Puntero privado que siempre apunta al elemento superior

public:
    // Constructor: Inicializa la pila estableciendo la cima en nulo (pila vacía)
    PilaDinamica() : cima(nullptr) {}

    // Destructor: Se ejecuta automáticamente al destruir el objeto para liberar memoria
    ~PilaDinamica() {
        while (cima != nullptr) { // Mientras la pila no esté vacía...
            pop();                // Llama a pop para borrar cada nodo uno por uno
        }
    }

    // Método para insertar un elemento en la cima
    void push(int valor) {
        Nodo* nuevo = new Nodo;    // Reserva memoria dinámica para un nuevo nodo
        nuevo->dato = valor;       // Asigna el valor recibido al nuevo nodo
        nuevo->siguiente = cima;   // El nuevo nodo apunta al que antes era el primero
        cima = nuevo;              // Ahora la cima de la pila es este nuevo nodo
    }

    // Método para extraer y eliminar el elemento de la cima
    int pop() {
        if (cima == nullptr) {     // Si la cima apunta a nulo, la pila está vacía
            cout << "Pila vacía (underflow)." << endl;
            return -1;             // Retorna un valor de error
        }
        Nodo* temp = cima;         // Guarda temporalmente la dirección de la cima actual
        int valor = temp->dato;    // Extrae el dato antes de borrar el nodo
        cima = cima->siguiente;    // Mueve la cima al nodo que estaba debajo
        delete temp;               // Libera físicamente la memoria del nodo extraído
        return valor;              // Retorna el valor que fue eliminado
    }

    // Método para ver el valor de la cima sin eliminarlo
    int peek() const {
        if (cima == nullptr) {     // Verificación de seguridad por si la pila está vacía
            cout << "Pila vacía." << endl;
            return -1;
        }
        return cima->dato;         // Simplemente retorna el dato de la cima actual
    }
};

int main() {
    PilaDinamica pila;             // Crea una instancia de nuestra clase PilaDinamica

    pila.push(100);                // Inserta 100 (Fondo de la pila)
    pila.push(200);                // Inserta 200 (En medio)
    pila.push(300);                // Inserta 300 (Cima actual)

    // Muestra el 300 porque fue el último en entrar
    cout << "Elemento en la cima: " << pila.peek() << endl;

    // Elimina el 300 y lo muestra
    cout << "Elemento eliminado: " << pila.pop() << endl;

    // Ahora el 200 sube a la cima, se elimina y se muestra
    cout << "Elemento eliminado: " << pila.pop() << endl;

    return 0;                      // Finaliza el programa con éxito
}