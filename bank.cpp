#include<iostream>
using namespace std;
class bank{
    int id;
    string name;
    int accountno;
public:
 bank(int id, string name, int accountno) {
        this->id = id;
        this->name = name;
        this->accountno = accountno;
    }
      ~bank() // distructor not called
    {
        cout<<"defaut distructor"<<endl;
    }

    string getName(){
        return name;
    }
     int getId(){
    return id;
     }
    int getAccountno(){
    return accountno;
    }
};


int main (){
    bank obj(102,"Tim",5000);
    cout << obj.getId() << endl;

    cout << obj.getName() << endl;

    cout << obj.getAccountno() << endl;
    return 0;
}