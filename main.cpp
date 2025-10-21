#include <iostream>
#include <windows.h> // Needed for: SetConsoleOutputCP
#include<string>
#include "CircularLinkedList.h"

int main()
{
    SetConsoleOutputCP(CP_UTF8); //Permite imprimir caracteres especiales, ej.: á é ñ
    CircularLinkedList<int> clist;
    clist.insertAtEnd(10);
    clist.insertAtEnd(20);
    clist.insertAtBeginning(5);
    // Lista debería ser: 5 -> 10 -> 20 -> (vuelve al 5) 
    std::cout << "Lista circular: ";
    clist.printList(); // Salida esperada: 5 -> 10 -> 20 -> (vuelve al inicio) 
    clist.deleteNode(10);
    std::cout << "Despues de borrar 10: ";
    clist.printList(); // Salida esperada: 5 -> 20 -> (vuelve al inicio) 
    clist.deleteNode(5); // Borrando 'head' 
    std::cout << "Despues de borrar 5: ";
    clist.printList(); // Salida esperada: 20 -> (vuelve al inicio) 
    clist.deleteNode(20); // Borrando el último nodo 
    std::cout << "Despues de borrar 20: ";
    if (clist.isEmpty()) {
        std::cout << "Lista vacia" << std::endl;
    }
    else {
        clist.printList();
    }
    return 0;
}// Salida esperada: Ejecución del destructor 

