#include <iostream>
using namespace std;
    class Array{
    int N;
    int *array;

    void createArray(){
        array = new int[N]();
    }

    public:
    Array(int N){
        if(N>1){
        this-> N = N;
        createArray();
        }
    }
    ~Array(){
        delete[] array;
        cout<<"distructor"<< endl;
    }
   
    void insert() const{
        cout<< endl;
        for(int i=0;i<N;i++){
            cin>> array[i];

        }
        cout<<endl;
    }
    // void deleteData(int number){
    //     //1. deleting by updating '-1'
    // const int x = -1;

    //     for(int i=0;i <=N-1;i++)
    //     {
    //        if( array[i] == number){
    //         array[i] = x;
    //         break;
    //        }
    //     }
    // }

    void search(int number){
        for(int i=0;i <=N-1;i++)
        {
           if( array[i] == number){
            cout<<"searched number = "<< number<<endl;
           }
           else{
            cout<<"number not in the array";
           }
        }
    }

    void prefixsum(){
        for(int i=1;i<N;i++){
            array[i] += array[i-1];
        }
            cout<<endl;
    }
    void printArray(){
        for(int i=0;i<N;i++){
            cout<< array[i]<<" ";
        }
        cout<<endl;
    }
    
};

int main(){
    int N;
    cout<<"N = ";
    cin>>N;
    Array obj(N);
    // obj.createArray();
    obj.insert();
    obj.printArray();


    // int _deleteNumber = 0;
    // cout<<"delete no.= ";
    // cin>>_deleteNumber;
    // obj.deleteData(_deleteNumber);

    // obj.printArray();

    // int _searchNumber = 0;
    // cout<<"search = ";
    // cin>>_searchNumber;
    // obj.search(_searchNumber);

    obj.prefixsum();
    obj.printArray();


    return 0;
}
