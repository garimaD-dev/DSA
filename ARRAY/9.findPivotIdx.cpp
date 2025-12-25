#include<iostream>
#include<vector>
using namespace std;

int pivotIndex(vector<int>& nums) {
        int n=nums.size(); 
        int totalSum=0,leftSum=0, rightSum=0; //declared 3 variables for total sum, left sum & right sum respectively for the array & initialised them eith 0;
        for(int x:nums) totalSum+=x; //calculation of total sum of the array
        for(int i=0;i<n;i++){
            rightSum=totalSum-leftSum-nums[i]; //calculating the sum for right side of array
            if(rightSum==leftSum) return i; //check if sums of left and right sides are equal & if yes then return that current index of array from the loop
            leftSum +=nums[i]; //calculating the sum for left side of array
        }
        return -1; //returning -1 if leftsum != rightsum throughout the array.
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

    //function calling to check whether the left and right side sum of the array is equal & returning that exact index when they become equal called the equilibrium index or pivot index.
    int m=pivotIndex(arr);
    cout<<m; // this is the pivot index of the array

    return 0;
}