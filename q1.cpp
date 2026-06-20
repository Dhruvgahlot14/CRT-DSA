#include <iostream>
using namespace std;
double bank(double a,double balance)
{
    if(a<=balance)
    {
        cout<<"take your cash";
            return balance-a;
    }
    else{
        cout<< "not enough balance";
         return balance;
    }
    
}
int main() {
    double a,balance;
    cout<<"enter the amount ";
    cin>>balance;
    cout<<"enter the amount ";
    cin>>a;
    double end=bank( a, balance);
     cout<<end;
    return 0;
}