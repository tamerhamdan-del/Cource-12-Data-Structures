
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

void PrintList(Node* head) {
    cout << "NULL <--> ";
    while (head != NULL) {
        cout<<head->value<<" <--> ";
        head = head->next;
    }
    cout << "NULL\n";
}

void PrintNodeDetails(Node* node) {
    if (node->prev != NULL) {
        cout << node->prev->value;
    }
    else {
        cout << "NULL";
    }

    cout << " <--> " << node->value << " <--> ";
    if (node->next != NULL) {
        cout << node->next->value<<endl;
    }
    else {
        cout << "NULL";
    }
}

void PrintListDetails(Node * head) {
    while (head != NULL) {
        PrintNodeDetails(head);
        head = head->next;
    }
}
int main()
{
    Node* head=NULL;

    InsertAtBeginning(head, 5);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 3);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 1);


    PrintList(head);
    PrintListDetails(head);
   

}

