#include<iostream>
#include<vector>
using namespace std;

void reverseArray(vector<int> &arr , int m) {
    int start=m+1; //start index will be 1 after the given index'm' from where the array is to be reversed
    int end=arr.size()-1;// ending index will be the last element of the array
    while(start<=end){ //loop will continue till start is less than end
        int prev=arr[start];  // |
        arr[start]=arr[end];  // |-->used the swapping algo
        arr[end]=prev;        // |
        start++;  //increase the start by 1
        end--;  //decrease the end by 1
    }
}
int main(){
    int n,m; // n is the size od array and m is the index after which the array has to be reversed.
    cin>>n>>m;
    vector<int>nums(n);//initialising the array.

    //inputing the array
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    //function calling for reversing the array after index m:
    reverseArray(nums,m);

    //printing the output reversed array.
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}
