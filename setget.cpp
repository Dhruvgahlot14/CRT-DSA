#include<iostream>
using namespace std;

class Employee{
	
	unsigned int id;
	string name;
	double salary;


	public:
	
	
	void setId(const int id){
		this->id = id;
	}
	int getId(){
		return id;
	}
	
	void setName(const string name){
	    this->name = name;
	}
	string getName()const {
		return name;
	}
	
	void setSalary(double salary){
		this->salary = salary;
	}
	double getSalary () const{
		//salary *= 2;
		return salary;
	}
	

	~Employee(){
		//cout<<"\nHi, I am a DESTRUCTOR...!" << endl;		
	}

	
};

//Driver Code
int main(){	

	Employee obj;
	
	obj.setId(101);
	obj.setName("Chintu");
	obj.setSalary(1000.00);
		
	cout<< obj.getId() << " - ";
	cout<< obj.getName() << " - ";
	cout<< obj.getSalary();
	
	
	return 0;	
}