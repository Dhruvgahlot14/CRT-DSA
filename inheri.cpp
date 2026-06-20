#include <iostream>
using namespace std;

class Company {

    string name ="TCS";

public:

    string getName() {
        return name;
    }

    void message() {
        cout << "welcome!" << endl;
    }
};
1   
class Employee : public Company {

public:

    void rule() {
        cout << "Maintain the office timing" << endl;
    }
};

int main () {

    Employee e;

    cout << e.getName() << endl;

    e.message();

    e.rule();

    return 0;
}