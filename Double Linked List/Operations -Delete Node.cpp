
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

void DeleteNode(Node* &head, Node* NodeToDelete) {

    if (head == NULL || NodeToDelete == NULL) {
        return;
    }

    if (head == NodeToDelete) {
        head = NodeToDelete->next;
    }

    if (NodeToDelete->next != NULL) {
        NodeToDelete->next->prev = NodeToDelete->prev;
    }

    if (NodeToDelete->prev != NULL) {
        NodeToDelete->prev->next = NodeToDelete->next;
    }

    delete NodeToDelete;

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

    Node* N1 = Find(head, 4);

    DeleteNode(head, N1);

    PrintList(head);

}

