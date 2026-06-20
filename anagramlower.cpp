//2. isAnagram() with lower or upper case

#include<iostream>
#include<algorithm>
#include<cctype>


using namespace std;

class Anagram{

	string s1;
	string s2;
		
	public: 
	
	Anagram(string s1, string s2){
		this->s1 = s1;		
		this->s2 = s2;
	}
		
	void toLowerCase(string &s){
		
		for(int i=0; i<s.length(); i++){
			s[i] = tolower(s[i]);
		}
		cout<<"To Lower Case: " << s << endl;
	
	}	
		
		
	//LOGIC BUILDING CODE
	bool isAnagram(){
		cout<< "s1: " << s1 << endl << "s2: " << s2;
		/*
		1. Sort
		2. Compare
		*/
		sort(s1.begin(), s1.end());
		sort(s2.begin(), s2.end());
		
		return (s1 == s2) ? true : false;		
	}
	
	
	
	
	
};

int main(){
		
	string s1 = "EARTH";
	string s2 = "HEART";
	
	Anagram obj(s1, s2);	
	
	obj.toLowerCase(s1);
	obj.toLowerCase(s2);
	
	if((s1.length() == s2.length())){
	
		if(obj.isAnagram()){
			cout<<" Yes, these are ANAGRAMS!";			
		}else{
			cout<<" No, these are NOT the ANAGRAMS!";
		}
	
	}else{
		cout<<"Both strigns are having different length.";
	}
	
	
	return 0;
}