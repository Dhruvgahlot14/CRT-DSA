#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>_stack1,_stack2;
    if(_stack1.empty() && _stack2.empty())
    {
        cout<<"stack is empty"<<endl;
    }
    else{
         cout<<"stack is not empty"<<endl;
    }
    cout<<endl;
    cout<<"stack1 adding the elements in the stack = ";
    _stack1.push(10);
    cout<<_stack1.top()<<" ";
    _stack1.push(20);
    cout<<_stack1.top()<<" ";

   cout<<endl;
    cout<<"stack2 adding the elements in the stack = ";
    _stack2.push(30);
    cout<<_stack2.top()<<" ";
    _stack2.push(40);
    cout<<_stack2.top()<<" ";
    _stack2.push(50);
    cout<<_stack2.top()<<" ";

    cout<<endl<<endl;

    _stack1.swap(_stack2);
    cout<<"stack1 = ";
    while(!_stack1.empty()){
        cout<<" "<< _stack1.top();
        _stack1.pop();
    }
    return 0;
}
