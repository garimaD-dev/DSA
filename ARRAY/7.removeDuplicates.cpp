#include<iostream>
#include<vector>
#include<set>
using namespace std;

int removeDuplicates(vector<int>& nums) {
        set<int>st; //declare a set data structure 
        for(int x:nums){ 
            st.insert(x); //insert all the elements of array into set since set only stores unique element and will discared if any same element will reappear
        }
        int i=0;
        for(int x :st){
            nums[i]=x; //inputing all the unique elements from the set into the array
            i++;
        }
        return i; //returning the no. of unique elements ihe array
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

    //function calling to remove the duplicates from the array and find the no. of unique elements:
    int m=removeDuplicates(arr);

    cout<<m<<endl; //no. of unique elements in array
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" "; //loop to print all the unique elements of the array
    }

    return 0;
}