#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void rotate(vector<int>& nums, int k) {
    if(nums.size()==0) return;
        k=k%nums.size();
        reverse(nums.begin(),nums.end()); //1st step: reverse the whole array
        reverse(nums.begin(),nums.begin()+k);//2nd step: reverse the array from 0 to kth place
        reverse(nums.begin()+k,nums.end());//3rd step: reverse the rest array from k+1 place till the end
    }

int main(){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    int k;
    cout<<"enter the no of places by which the array has to rotated towards right";
    cin>>k;

    vector<int>arr(n);

    //input the elements of the array
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //function calling to rotate the array right by k places:
    rotate(arr,k);

    //displaying the rotated array:
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}