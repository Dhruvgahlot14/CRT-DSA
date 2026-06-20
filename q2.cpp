#include<iostream>
using namespace std;
int main (){
   int choice;
   int a,b;
   do{
    cout<<"\n 1.addition";
    cout<<"\n 2.sub";
    cout<<"\n 3.mult";
    cout<<"\n 4.div";
    cout<<"\n 5.Exit\n";

    cout<<"A"<<endl<<"B";
    cin>>a;
    cin>>b;

    cout<<">";
    cin>>choice;

    switch(choice){
        case 1: cout<<a+b;
        break;
        case 2: cout<<a-b;
        break;
        case 3: cout<<a*b;
        break;
        case 4: 
        if(b<=0){
            cout<<"not vlid";
            break;
        }
        else{
            cout<<a/b;
            break;
        }
        break;
        default: cout<<"not valid no.";
    }
    while(choice == 5);
    return 0;
}
