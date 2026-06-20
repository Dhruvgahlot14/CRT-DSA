#include <iostream>
using namespace std;

//recursive method
void method(int i){
    //base class
    if(i >6){
        cout<<endl;
        return;
    }
    cout<<i<<endl;
    method(++i); // recursive call....(method calling itself  )
    cout<<i<<endl;
}
int main (){
    method(0);// method calling....
    return 0;
}