#include<iostream>
#include<string>
#include<cctype>
using namespace std;

bool isPalindrome(string s){
    int l=s.length();
    int left=0;
    int right=l-1;

    while(left<right){
        //skip the non-alphanumeric characters from left
        while(left<right && !isalnum(s[left])) left++;

        //skip the non-alphanumeric characters from right
        while(left<right && !isalnum(s[right])) right--;

        //comapres the characters from both ends of the string after converting to lowercase.
        if(tolower(s[left]) != tolower(s[right])) return false;
        
        //both the pointers move inwards
        left++;
        right--;
    }
    return true;
}

int main(){
    string str;
    cout<<"enter the string :";
    getline(cin,str);

    if(isPalindrome(str)) cout<<"Valis Palindrome";
    else cout<<"Not a valid palindrome";

    return 0;
}