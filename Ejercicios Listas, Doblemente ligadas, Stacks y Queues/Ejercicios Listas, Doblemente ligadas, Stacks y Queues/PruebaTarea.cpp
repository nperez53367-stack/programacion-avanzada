
#include "SentinelLinkedList.h"
#include "LQueue.h"
#include "LStack.h"
#include <iostream>
using namespace std;

int main()
{
    cout << "=== Probando SentinelLinkedList ===" << endl;
    SentinelLinkedList<int> list;
    list.PushFront(1);  // Agrega 1 al inicio
    list.PushFront(2);  // Agrega 2 al inicio
    list.PushBack(3);   // Agrega 3 al final
    cout << "Frente: " << list.Front() << endl;
    cout << "Count: " << list.GetCount() << endl;
    cout << "PopFront: " << list.PopFront() << endl;
    cout << "PopBack: " << list.PopBack() << endl;
    cout << "Count: " << list.GetCount() << endl;
    list.PopFront();    // Debería mostrar advertencia
    list.PopFront();    // Debería mostrar advertencia

    return 0;
}
