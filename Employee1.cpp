#include <iostream>
using namespace std;
class Employee1{
    int id;
    string name;
    double salary;     //fileds
public:

     Employee1() 
    {
    }
  Employee1(int id) 
    {
        this->id = id;
    }
  Employee1(int id, string name, double salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }
    // Employee() // constructor not called
    // {
    //     cout<<"default constructor when obj is created"<<endl;
    // }
    ~Employee1() // distructor not called
    {
        cout<<"defaut distructor"<<endl;
    }
   void display()         //Methods
   {
    cout<<"id = "<<id<<endl;
    cout<<"name = "<<name<<endl;
    cout<<"salary = "<<salary<<endl;
   }               
};
//driver code
int main(){
    Employee1 obj1;
    Employee1 obj2(101);
    Employee1 obj3(102,"Tim",5000.00);

cout<< "sizeof class= "<< sizeof(Employee1)<<endl;
cout<< "sizeof obj1= "<< sizeof(obj1)<<endl;
cout<< "sizeof obj2= "<< sizeof(obj2)<<endl;
cout<< "sizeof obj3= "<< sizeof(obj3)<<endl;

   cout<<"1."<<endl;
    obj1.display();
    cout<<"2."<<endl;
    obj2.display();
    cout<<"3."<<endl;
    obj3.display();
    return 0;
}