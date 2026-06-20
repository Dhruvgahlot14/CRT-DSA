#include <iostream>
using namespace std;

int step = 1;

// recursive Tower of Hanoi function
void towerOfHanoi(int n, char source, char auxiliary, char destination){

    // base case
    if(n == 1){
        cout << "Step " << step++
             << ": Move Disk 1 from "
             << source << " to "
             << destination << endl;
        return;
    }

    // move n-1 disks
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // move nth disk
    cout << "Step " << step++
         << ": Move Disk " << n
         << " from " << source
         << " to "
         << destination << endl;

    // move n-1 disks again
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main(){

    int n;
    char source, auxiliary, destination;

    cout << "Enter number of disks: ";
    cin >> n;

    cout << "Enter source rod: ";
    cin >> source;

    cout << "Enter auxiliary rod: ";
    cin >> auxiliary;

    cout << "Enter destination rod: ";
    cin >> destination;

    towerOfHanoi(n, source, auxiliary, destination);

    return 0;
}