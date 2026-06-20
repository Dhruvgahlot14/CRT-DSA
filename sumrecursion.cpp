#include <iostream>
using namespace std;

int sum(int n){
    //base class
    if(n == 0){
        return 0;
    }
    // cout<<" n % 10 = "<< n%10<<endl; // 4+1+2
    // cout<<" n / 10 = "<< n/10<<endl;
    return n%10 + sum(n/10);
    
}

int main(){
    int n;
    cout<<" enter th vale of n = ";
    cin>>n;
    cout<<" sum of " <<n<<" = "<< sum(n)<<endl;
    return 0;
}