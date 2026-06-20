#include<iostream>
using namespace std;

class DoublyLinkedList
{
    struct Node{
        int data;
        Node *right;
        Node *left;

        Node(int value){
            data = value;
            right = nullptr;
        left = nullptr;
        }
    };

    Node *root;

    public:

    DoublyLinkedList(){
        root = nullptr;
    }

    ~DoublyLinkedList(){

        Node *temp;

        while(root != nullptr){
            temp = root;
            root = root->right;
            delete temp;
        }

        cout << endl;
        cout << "default destructor";
    }

    // add at back
    void insert(int value){

        Node *newnode = new Node(value);

        // first node
        if(root == nullptr){
            root = newnode;
            return;
        }

        Node *temp = root;

        // move till last node
        while(temp->right != nullptr){
            temp = temp->right;
        }

        temp->right = newnode;
        newnode->left = temp;
    }

    void add(int value){
        insert(value);
    }

    // forward traversal
    void traverseForward(){

        Node *temp = root;

        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->right;
        }
    }

    // backward traversal
    void traverseBackward(){

        Node *temp = root;

        // go to last node
        while(temp->right != nullptr){
            temp = temp->right;
        }

        // traverse backward
        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->left;
        }
    }
};

int main(){

    DoublyLinkedList obj;
 
    return 0;
}