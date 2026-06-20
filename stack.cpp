#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>_stack;
    if(_stack.empty())
    {
        cout<<"stack is empty"<<endl;
    }
    else{
         cout<<"stack is not empty"<<endl;
    }
    cout<<endl;
    cout<<"adding the elements in the stack = ";
    _stack.push(10);
    cout<<_stack.top()<<" ";

    _stack.push(20);
    cout<<_stack.top()<<" ";

    _stack.push(30);
    cout<<_stack.top()<<" ";

    cout<<endl<<endl;

    if(_stack.empty()){
        cout<<"stack is empty"<<endl;
    }
     else{
         cout<<"stack is not empty"<<endl;
    }
    cout<<"\n Stack size is:"<<_stack.size()<<"\n";
    return 0;
}
