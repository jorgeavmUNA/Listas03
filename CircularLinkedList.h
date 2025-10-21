#pragma once
#include "Node.h"

template <typename T>
class CircularLinkedList {
private:
    Node<T>* head;

public:
    CircularLinkedList() : head(nullptr) {}
    // Destructor(¡Importante para evitar bucles infinitos al borrar!)
    ~CircularLinkedList() {
        std::cout << "Ejecutando destructor de Lista Circular ..." << std::endl;

        if (head == nullptr) {
            return; // La lista ya está vacía
        }

        Node<T>* last = head;

        // --- Paso 1: Encontrar el último nodo ---

        // Primero, verificamos si es una lista de un solo nodo
        // Si head->getNext() es head, 'last' ya es el último nodo.
        if (head->getNext() != head) {
            // Si hay más de un nodo, recorremos hasta encontrar el nodo
            // cuyo siguiente sea 'head'
            while (last->getNext() != head) {
                last = last->getNext();
            }
        }

        // --- Paso 2: Romper el círculo ---
        // 'last' ahora apunta al último nodo.
        // Hacemos que el último nodo apunte a nullptr,
        // convirtiendo la lista circular en una lista simple.
        last->setNext(nullptr);

        // --- Paso 3: Borrar la lista como si fuera simple ---
        Node<T>* current = head;
        while (current != nullptr) {
            Node<T>* nextNode = current->getNext(); // 1. Guardar el siguiente
            delete current;                        // 2. Borrar el actual
            current = nextNode;                    // 3. Avanzar
        }

        // --- Paso 4: Asegurar que head quede nulo ---
        head = nullptr;
    }

    // -- - Métodos a Implementar-- -
    
    // 1. Insertar al inicio (Requiere recorrer para encontrar el último) 
    void insertAtBeginning(T data) {

    }
    // 2. Insertar al final (Requiere recorrer para encontrar el último) 
    void insertAtEnd(T data) {

    }
    // 3. Imprimir la lista 
    void printList() {

    }
    // 4. Eliminar un nodo por valor 
    // (Este es el método más complejo) 
    bool deleteNode(T data) {
        return false; //ajustar el retorno según la implementación
    }
    // 5. Buscar un nodo 
    Node<T>* search(T data) {
        return nullptr; //ajustar el retorno según la implementación
    }
    // 6. Verificar si está vacía 
    bool isEmpty() {
        return false; //ajustar el retorno según la implementación
    }
};
