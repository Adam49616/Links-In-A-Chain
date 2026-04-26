#include "LinkedList.h"

// Link
Link::Link(string material) {
    this->material = material;
}

string Link::get_material() {
    return material;
}

// Node
Node::Node(Link* link) {
    data = link;
    nextNode = nullptr;
}

Node::Node(Link* link, Node* next) {
    data = link;
    nextNode = next;
}

void Node::setNext(Node* next) {
    nextNode = next;
}

Node* Node::next() {
    return nextNode;
}

Link* Node::getData() {
    return data;
}

// LinkedList
LinkedList::LinkedList() {
    head = nullptr;
}

void LinkedList::append(Link* link) {   // MUST MATCH HEADER EXACTLY
    Node* newNode = new Node(link);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* current = head;
    while (current->next() != nullptr) {
        current = current->next();
    }

    current->setNext(newNode);
}

Node* LinkedList::getHead() {
    return head;
}