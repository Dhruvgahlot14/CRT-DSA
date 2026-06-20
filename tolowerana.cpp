# include<iostream>

# include<algorithm>
# include<cctype>
using namespace std;
/*
int main()
 {
 	string str1 = "listen";
 	string str2 = "silent";
 	
 	sort(str1.begin(),str1.end());
 	sort(str2.begin(),str2.end());
 	
 	if(str1 == str2)
 		{
 			cout << "ANAGRAM";
		}
 	
 	return 0;
 }
*/

// Create for character count

class Anagram
{
public:

    string str1;
    string str2;

    string doessort(string a)
    {
        sort(a.begin(), a.end());
        return a;
    }

    void isAnagram()
    {
        if(str1 == str2)
        {
            cout << "ANAGRAM";
        }
        else
        {
            cout << "NOT ANAGRAM";
        }
    }
    
    
    
};


int main()
{
    Anagram obj;

    string s1;
    string s2;

    cout << "Enter string1: ";
    cin >> s1;
    cout << "Enter string2: ";
    cin >> s2;

    if(s1.length() == s2.length())
    {
        for(int i = 0; i < s1.length(); i++)
        {
            s1[i] = tolower(s1[i]);
            s2[i] = tolower(s2[i]);
        }

        obj.str1 = obj.doessort(s1);
        obj.str2 = obj.doessort(s2);

        obj.isAnagram();
    }
    else
    {
        cout << "NOT ANAGRAM";
    }

    return 0;
}