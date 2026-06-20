#include <iostream>
#include <algorithm>
using namespace std;
bool isPalindrome(const string &str){
    string reversed = str;
    reverse(reversed.begin(),reversed.end());
    return str == reversed ;
}
int main() {

    string str;

    cout << "Enter string: ";
    cin >> str;

    if(isPalindrome(str)) {
        cout << "Palindrome";
    }
    else {
        cout << "Not Palindrome"<<endl;
    }

    return 0;
}