#include<iostream>
#include<string>
using namespace std;

string removeNonAlphabets(string s){
    int l=s.length();
    string answer="";

    //check if character is alphabet:
    for(int i=0;i<l;i++){
        if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z')){ //instead of writing this we can write isalpha(s[i]) and check and remember to include the cctype header file
            answer+=s[i];
        }
    }
    return answer;
}

int main(){
    string str;
    cout<<"enter a string which includes numbers, special characters, spacess, aplhabets etc";
    getline(cin,str);

    cout<<"original string is:"<<str;
    cout<<"string containing only alphabets:"<<removeNonAlphabets(str);

    return 0;
}