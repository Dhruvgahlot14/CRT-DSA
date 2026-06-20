#include<iostream>
using namespace std;

class DoublyLinkedList
{
    struct Node{
        int data;
        Node *next;
        Node *prev;

        Node(int value){
            data = value;
            next = nullptr;
            prev = nullptr;
        }
    };

    Node *head;

    public:

    DoublyLinkedList(){
        head = nullptr;
    }

    ~DoublyLinkedList(){

        Node *temp;

        while(head != nullptr){
            temp = head;
            head = head->next;
            delete temp;
        }

        cout << endl;
        cout << "default destructor";
    }

    // add at back
    void addAtBack(int value){

        Node *newnode = new Node(value);

        // first node
        if(head == nullptr){
            head = newnode;
            return;
        }

        Node *temp = head;

        // move till last node
        while(temp->next != nullptr){
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->prev = temp;
    }

    void add(int value){
        addAtBack(value);
    }

    // forward traversal
    void traverseForward(){

        Node *temp = head;

        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->next;
        }
    }

    // backward traversal
    void traverseBackward(){

        Node *temp = head;

        // go to last node
        while(temp->next != nullptr){
            temp = temp->next;
        }

        // traverse backward
        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->prev;
        }
    }
};

int main(){

    DoublyLinkedList obj;

    for(int i = 1; i <= 10; i++){
        obj.add(i * 10);
    }

    cout << "Forward : ";
    obj.traverseForward();

    cout << endl;

    cout << "Backward : ";
    obj.traverseBackward();

    return 0;
}