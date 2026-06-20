#include<iostream>
using namespace std;

int main(){

    int size;

    cout << "Enter size of array : ";
    cin >> size;

    int arr[size];

    cout << "Enter array elements : " << endl;

    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int target;

    cout << "Enter element to search : ";
    cin >> target;

    int start = 0;
    int end = size - 1;
    int found = 0;

    while(start <= end){

        int mid = (start + end) / 2;

        if(arr[mid] == target){
            cout << "Element found at index : " << mid << endl;
            found = 1;
            break;
        }

        else if(target > arr[mid]){
            start = mid + 1;
        }

        else{
            end = mid - 1;
        }
    }

    if(found == 0){
        cout << "Element not found";
    }

    return 0;
}