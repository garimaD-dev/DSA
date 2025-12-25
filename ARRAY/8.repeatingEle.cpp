#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void findRepeatingElements(vector<int>& nums){
    unordered_map<int,int>freq;//used unordered_map to store the element along with its freq in a pair
    for(int x:nums){
        freq[x]++;  //loop to store the freq of each element
    }
    cout<<"the repeating elements are:"<<endl;
    for(auto x : freq){
        if(x.second>1) cout<<x.first<<" ";
    }
}

int main(){
    int n;
    cout<<"enter the size of the array";
    cin>>n;
    vector<int>arr(n);

    //input the elements into the array:
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //function calling to find the repeating elements in an array:
    findRepeatingElements(arr);

    return 0;
}