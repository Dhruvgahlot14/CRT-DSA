#include <iostream>
using namespace std;
int main ()
{   
    int var =10;
    int* ptr = &var;
    cout<< &var<<endl; //address
    cout<< *ptr<<endl; // value of variable
    cout<< ptr<<endl; // address
    cout<<var<<endl; //value of var

    *ptr=20; // value changes (10->20)
    cout<<var<<endl;
    cout<< *ptr<<endl;
    return 0;
}