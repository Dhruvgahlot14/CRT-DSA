#include<iostream>
#include<algorithm>
using namespace std;
class Anagram{
    string str1;
    string str2;
    public:
    Anagram(string str1, string str2) {
        this->str1 = str1;
        this->str2 = str2;
    }
    ~Anagram() // distructor not called
    {
        cout<<"defaut distructor"<<endl;
    }
    void sort1(){
        sort(str1.begin(),str1.end());
         cout<<str1<<endl;
    }
    void sort2(){
        sort(str2.begin(),str2.end());
         cout<<str2<<endl;
    }
    void length1(){
        str1.length();
        cout<<str1.length()<<endl;
    }
     void length2(){
        str2.length();
        cout<<str2.length()<<endl;
    }
    void Equal(){
        if(str1.length() == str2.length())
            {
            cout<<"both are anagram"<<endl;
        }
        else{
            cout<<"are not anagram"<<endl;
        }
    }
    };
int main(){
    // string str1= "vurhd";
    // string str2="hdvur";
    // Anagram obj(str1,str2);
    Anagram obj("vurhd","hdvur");
    obj.sort1();
     obj.sort2();
     obj.length1();
     obj.length2();
     obj.Equal();
    return 0;
}