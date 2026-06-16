
#include <iostream>
using namespace std;

class Node {

public:
    int Value;
    Node* next;
};



void InsertAtEnd(Node*& head, int value) {
    Node* new_node = new Node();
    new_node->Value = value;
    new_node->next = NULL;

    if (head == NULL) {
        head = new_node;
        return;
    }

    Node* LastNode = head;

    while (LastNode->next != NULL) {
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

void DeleteNode(Node*& head, int value) {
    if (head == NULL)return; //Linked List Is Empty !

    Node* Prev = head,* Current = head;

    if (Current->Value == value) {
        head->next = Current->next;
        delete Current;
        return;
    }

    while (Current != NULL && Current->Value != value) {
        Prev = Current;
        Current = Current->next;
    }

    if (Current == NULL)return; //if the value is not Present 

    Prev->next = Current->next;
    delete Current;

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

    DeleteNode(head, 1);

    PrintList(head);


    system("pause>0");



}

