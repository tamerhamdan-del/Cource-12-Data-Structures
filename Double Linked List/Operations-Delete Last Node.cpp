
#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;
    Node* prev;
};

void InsertAtBeginning(Node*& head, int value) {

    Node* new_node = new Node();
    new_node->value = value;
    new_node->next = head;
    new_node->prev = NULL;

    if (head != NULL) {
        head->prev = new_node;
    }

    head = new_node;
}

Node* Find(Node* head, int value) {
    while (head != NULL) {
        if (head->value == value) {
            return head;
        }
        head = head->next;
    }
    return NULL;
}


void InsertAtEnd(Node*& head, int value) {
    Node* new_node = new Node();
    new_node->value = value;
    new_node->next = NULL;

    if (head == NULL) {
        new_node->prev = NULL;
        head = new_node;
    }

    else {
        Node* LastNode = head;
        while (LastNode->next != NULL) {
            LastNode = LastNode->next;

        }
        LastNode->next = new_node;
        new_node->prev = LastNode;
    }
}


void DeleteLastNode(Node*& head) {
    if (head == NULL) {
        return;
    }

    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* Currunt = head;
    while (Currunt->next->next != NULL) {
        Currunt = Currunt->next;
    }

    Node* tmp = Currunt->next;
    Currunt->next = NULL;
    delete tmp;
}



void PrintList(Node* head) {
    cout << "NULL <--> ";
    while (head != NULL) {
        cout << head->value << " <--> ";
        head = head->next;
    }
    cout << "NULL\n";
}


int main()
{
    Node* head = NULL;

    InsertAtBeginning(head, 5);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 3);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 1);


    PrintList(head);

    DeleteLastNode(head);

    PrintList(head);

}

