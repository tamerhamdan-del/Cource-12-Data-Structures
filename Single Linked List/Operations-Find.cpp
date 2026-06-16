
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

void PrintList(Node* head) {
    while (head != NULL) {
        cout << head->Value << endl;
        head = head->next;
    }
}

Node* Find(Node* head, int Value) {
    while (head != NULL) {
        if (head->Value == Value) {
            return head;
        }

        head = head->next;
    }

    return NULL;
}

int main()
{
    Node* head;
    head = NULL;

    InsertAtBeginning(head, 1);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 3);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 5);

    PrintList(head);


    Node* N1 = Find(head, 3);

    if (N1 != NULL) {
        cout << "Node Found :-)\n";
    }

    else {
        cout << "Node Not Found :-(\n";
    }



    system("pause>0");



}

