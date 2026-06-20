#include<iostream>
using namespace std;
class  Array{
    int N;
    int **array;

     void createArray(){
        array = new int *[N];
        for(int i=0;i<N;i++)
        {
            array[i] = new int [N]();
        }
        cout<<endl;
    }

    public:
    Array(int N){
        this->N=N;
        createArray();
    }
    ~Array(){

        for(int i=0;i<N;i++)
        {
            delete[] array[i];
        }
        delete[] array;
        cout<<"distructor"<< endl;
    }
    void insert() {
        for(int i=0;i<N;i++){
        for (int j=0; j<N;j++){
             cin>> array[i][j];
        }
    }
    cout<<endl;
    }
     void print() const{
        for(int i=0;i<N;i++){
        for (int j=0; j<N;j++){
             cout<< array[i][j]<<" ";
         
        }
            cout<<endl;
    }
    
     }

    void _deleteData(int number){
        for(int i=0;i<N;i++){
        for (int j=0; j<N;j++){
             if(array[i][j]== number){
                array[i][j]= -1;
                return; // use return instead break
               // if break it will update(delete) all values
             }
                // break cannot be used here
          }
        }  
                      
     }


};
int main (){
    int N;
    cout<<"N =";
    cin>>N;
    Array obj(N);
    obj.insert();
    obj.print();
    
    int _delete = 0;
    cout<<"delete no.= ";
    cin>>_delete;
    obj._deleteData(_delete);
    obj.print();
    return 0;
}