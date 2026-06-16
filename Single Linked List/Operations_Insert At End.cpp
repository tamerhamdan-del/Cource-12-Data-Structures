
#include <iostream>
using namespace std;

class Node {

public:
    int Value;
    Node* next;
};

void InsertAtBeginning(Node*& head, int Value) {
    Node* new_node;
    new_node = new Node();

    new_node->Value = Value;
    new_node->next = head;
    head = new_node;
}


void InsertAtEnd(Node*& head, int value) {
    Node* new_node = new Node();
    new_node->Value = value;
    new_node->next = NULL;

    if (head == NULL) {
        head = new_node;
        return;
    }

    Node* LastNode = head;

    while (LastNode->next!= NULL) {
        LastNode = LastNode->next;
    }
    LastNode->next = new_node;
}

void PrintList(Node* head) {
    while (head != NULL) {
        cout << head->Value << " ";
        head = head->next;
    }
    cout << endl;
}

int main()
{
    Node* head;
    head = NULL;

    InsertAtEnd(head, 1);
    InsertAtEnd(head, 2);
    InsertAtEnd(head, 3);
    InsertAtEnd(head, 4);
    InsertAtEnd(head, 5);

    PrintList(head);

    InsertAtBeginning(head, 700);
    PrintList(head);


    system("pause>0");



}

