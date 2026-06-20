#include<iostream>
using namespace std;

class calculator {

    unsigned int a;
    unsigned int b;
    unsigned int sum;

public:

    void add(int a, int b) {
        cout << a + b << endl;
    }

    void add(int a, int b, int c) {
        cout << a + b + c << endl;
    }

    void add(double a, double b) {
        cout << a + b << endl;
    }
};

int main() {

    calculator obj;
// obj.add(10,100);
    // obj.add(10,20,30);
    obj.add(10.10, 100.10);

    return 0;
}
