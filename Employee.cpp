#include <iostream>
using namespace std;
class Employee{
    int id;     //fileds
public:

    // Employee(int id) 
    // {
    //     this->id = id;
    // }
     Employee() 
    {
        
    }
    // Employee() // constructor not called
    // {
    //     cout<<"default constructor when obj is created"<<endl;
    // }
    ~Employee() // distructor not called
    {
        cout<<"defaut distructor"<<endl;
    }
   void display()         //Methods
   {
    cout<<"id = "<<id<<endl;
   }               
};
//driver code
int main(){
    Employee o;
    Employee obj(101);
    // obj.display();
    return 0;
}