#include <iostream>
using namespace std;

//recursive method
int method(int n,int m){
    //base class
    if(m==0){
        return 1;
    }
    return n * method(n,m-1);
}
int main (){
    int n = 2;
    int m = 3;
    int result = method(n,m);
    cout<<" power of " <<n<<" = "<<result<<endl;
    return 0;
}