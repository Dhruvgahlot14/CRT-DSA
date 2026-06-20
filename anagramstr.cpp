#include<iostream>
using namespace std;
int main (){
    string str1 = "dhruv";
    string str2 = "hdvur";

    sort(str1.begin(),str1.end());
    sort(str2.begin(),str2.end());

    if(str1 == str2){
        cout<<"yes! "<<str1<< " and "<< str2<<" is an anagram ";
    }
     else

        {
            cout<<"not str1 and str2 are not anagram";

        }
          return 0;
}