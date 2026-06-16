
#include <iostream>
using namespace std;

class Node {

public:
    int Value;
    Node* next;
};

int main()
{
    Node* head;

    Node * Node1;
    Node * Node2;
    Node * Node3;

    // allocate 3 Nodes In the Heap 
    Node1 = new Node();
    Node2 = new Node();
    Node3 = new Node();

    //Asign Value Foe Each Node
    Node1->Value = 1;
    Node2->Value = 2;
    Node3->Value = 3;

    //Connect Nodes

    Node1->next = Node2;
    Node2->next = Node3;
    Node3->next = NULL;;

    head = Node1;

    //Print The Linked List Values

    while (head != NULL) {
        cout << head->Value << endl;
        head = head->next;
    }

    system("pause>0");



}

