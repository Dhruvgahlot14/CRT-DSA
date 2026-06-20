#include<iostream>
using namespace std;
class linkedlist
{
    // self rerential Pointer
    struct Node{
        int data;
        Node *next;


        Node (int value){
            data = value;
            next = nullptr;
        }
    };
    Node *head;
    public:
    linkedlist(){
        head = nullptr;
    }
    ~linkedlist(){
        

        Node *temp;

        while(head != nullptr){

            temp = head;
            head = head->next;
            delete temp;

        }
         cout << endl;
        cout << "default destructor";
    }
    //private
    void addAtBack(int value){
        Node *newnode= new Node(value);
        if(head == nullptr){
            head = newnode;
            return;
        }
        Node*temp = head;
        while(temp->next != nullptr){
        temp = temp->next;
        }
              // attach new node
            temp->next = newnode;
            }
    void add(int value){
          addAtBack(value);
    }
    void traverse(){
     Node *temp = head;
     while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
     }
    }
};
int main (){
    linkedlist obj;
    // obj.add(12);
    // obj.add(20);
    // obj.add(15);
    for(int i=0;i<=10;i++)
    {
        obj.add(i*10);
    }
    obj.traverse();
    return 0;
}