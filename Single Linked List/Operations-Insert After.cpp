
#include <iostream>
using namespace std;

class Node {

public:
    int Value;
    Node* next;
};

void InsertAtBeginning(Node* &head, int Value) {
    Node* new_node;
    new_node = new Node();

    new_node->Value = Value;
    new_node->next = head;
    head = new_node;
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

void InsertAfter(Node* prev_node, int value) { // we can't user Node *&prev_node here because we don't change the prev_node directly but we want to change prev_node_>next .

    if (prev_node == NULL) {
        cout << "the Given Previous Node Cannot Be Null !" << endl;
        return;
    }

    Node* new_node;
    new_node = new Node();

    new_node->Value = value;
    new_node->next = prev_node->next;
    prev_node->next = new_node;


}

void PrintList(Node* head) {
    while (head != NULL) {
        cout << head->Value<<" ";
        head = head->next;
    }
    cout << endl;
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
    InsertAfter(N1, 500);

    PrintList(head);
    



    system("pause>0");



}

