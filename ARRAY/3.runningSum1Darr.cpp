#include<iostream>
#include<vector>
using namespace std;

vector<int> runningSum(vector<int>& nums) {
        for(int i=1;i<nums.size();i++){
            nums[i] += nums[i-1]; //loop (of the logic similar to prefixSum) to store the cumulative freq of previous elements without using any extra space
        }
        return nums; //returning the array containing the running sum
    }

int main(){
    int n;
    cout<<"enter the size of arr:";
    cin>>n;
    vector<int>arr(n);
    //input the elements of the array:
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    //function calling to find the running sum of this 1D arr:
    runningSum(arr);
    
    //printing the output arr containing the cumulative sum of elements;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}