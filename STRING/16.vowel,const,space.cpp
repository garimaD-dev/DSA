#include<iostream>
#include<string>
using namespace std;

int count(string s){
    int l=s.length();
    int vowels=0, consonants=0, whitespaces=0;

    //convert whole string into lowercase:
    for(int i=0;i<l;i++){
        s[i]=tolower(s[i]);
    }

    //traverse the string to count vowels,consonants and whitespaces:
    for(int i=0;i<l;i++){
        
        //check for vowels:
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
            vowels++;
        }

        //check for consonants:
        else if(s[i]>='a' && s[i]<='z'){
            consonants++;
        }

        //check for spaces:
        else if(s[i]==' '){
            whitespaces++;
        }

        cout<<"No. of vowels:"<<vowels<<endl;
        cout<<"No. of consonants:"<<consonants<<endl;
        cout<<"No. of whitespaces"<<whitespaces<<endl;

        return 0;
    }
}

int main(){
    string str;
    cout<<"enter the string:";
    getline(cin,str);

    //function calling to find the no. of vowels, consonants and whitespaces in the given string:
    count(str);

    return 0;
}