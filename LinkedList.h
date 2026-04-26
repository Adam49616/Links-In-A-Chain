#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <string>
using namespace std;

class Link {
private:
    string material;

public:
    Link(string material);
    string get_material();
};

class Node {
private:
    Link* data;
    Node* nextNode;

public:
    Node(Link* link);
    Node(Link* link, Node* next);

    void setNext(Node* next);
    Node* next();
    Link* getData();
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList();

    void append(Link* link);   // MUST MATCH
    Node* getHead();
};

#endif