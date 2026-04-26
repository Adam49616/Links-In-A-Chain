#include <iostream>
#include "LinkedList.h"

using namespace std;

int main() {
    LinkedList list;

    Link gold("Gold");
    Link silver("Silver");
    Link bronze("Bronze");

    list.append(&gold);
    list.append(&silver);
    list.append(&bronze);

    Node* current = list.getHead();

    cout << "Linked List:" << endl;

    while (current != nullptr) {
        cout << current->getData()->get_material() << " -> ";
        current = current->next();
    }

    cout << "NULL" << endl;

    return 0;
}