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

        }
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

    }
    // 5. Buscar un nodo 
    Node<T>* search(T data) {

    }
    // 6. Verificar si está vacía 
    bool isEmpty() {

    }
};
