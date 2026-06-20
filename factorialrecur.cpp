#include <iostream>
using namespace std;

//recursive method
int facto(int n){
    //base class
    if(n==0 || n == 1){
        return 1;
    }
    return n * facto(n-1);
    
}
int main (){
    int n;
    cout<<" enter th vale of n = ";
    cin>>n;
    cout<<" factorial of " <<n<<" = "<<facto(n)<<endl;
    return 0;
}