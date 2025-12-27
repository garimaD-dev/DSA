#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

//finding maximum subarray Product using kadane's algorithm:->
int maximumSubarrayProduct(vector<int> &nums){
    int maxProduct=nums[0]; //maximum product ending at current index
    int minProduct=nums[0]; //minimum product ending at current index
    int answer = nums[0]; //stores the overall maximum product
    int n=nums.size();
    for(int i=1;i<n;i++){
        //if element is negative, maxProduct becomes minProduct and vice versa
        if(nums[i]<0) swap(maxProduct,minProduct);

        //update the max and min product at current index
        maxProduct=max(nums[i], maxProduct*nums[i]);
        minProduct=min(nums[i], minProduct*nums[i]);
        
        //update the answer
        answer=max(answer,maxProduct);
    }
    return answer; // returns the maximum subarray product
}

int main(){
    int n;
    cout<<"enter the size of the array";
    cin>>n;
    vector<int>arr(n);

    //input elements into the array:
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //function calling to find the largest product of the subarray using kadane's algorithm:
    int maxProduct=maximumSubarrayProduct(arr);

    cout<<maxProduct;

    return 0;
}