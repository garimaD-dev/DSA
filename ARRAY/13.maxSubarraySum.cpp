#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

//kadane's algorithm to find maximum subarray sum:->
int maximumSubarraySum(vector<int> &nums){
    int n=nums.size();
    int sum=0; //stores the sum of current subarray
    int maxi=INT_MIN; //stores the maximum subarray sum found so far
    for(int i=0;i<n;i++){
        sum+=nums[i]; //add the current elements to running sum 

        if(sum>maxi){ //check if current sum is greater than maxi or not
            maxi=max(maxi,sum); 
        }
        if(sum<0){
            sum=0; //if at any point running sum becomes negative then start a new subarray(i.e set the sum to 0 and start finding the sum of that subarray)
        }
    }
    return maxi; //return the maximum subarray sum
}

int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    vector<int>arr(n);

    //input elements into the array:
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //function calling to find the subarray with the largest sum by using kadane's algorithm.
    int maxSum=maximumSubarraySum(arr);

    cout<<maxSum; //displaying the maximum sum

    return 0;
}