#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int minimumDeletions(vector<int>& nums) {
        int maxi=INT_MIN; //initialised a variable to store the maximum element of array
        int mini=INT_MAX; //initialised a variable to store the minimum element of array
        int maxIdx, minIdx; //variables storing the indices of maximum & mimimum element respectively
        int n=nums.size(); //stores the size of given array
        
        //edge cases:
        if(n==1) return 1;  //if array size is 1, then it's the max as well as min element so deletion is only 1
        if(n==0) return 0; //if array size is 0, i.e array is empty so no deletions are there.

        for(int i=0;i<n;i++){ //loop to find the maximum and minimum indices
            if(nums[i]>maxi){ //check of maximum index
                maxIdx=i;   
                maxi=nums[i];
            }
            if(nums[i]<mini){ //check for minimum index
                minIdx=i;
                mini=nums[i];
            }
        }
        
        int left=min(minIdx,maxIdx); //left variable storing the minimum of both indices
        int right=max(minIdx, maxIdx); //right variable storing the maximum of bith indices
        
        int front=right+1; //no of deletions if both elements are removed from the front of the array
        int back=n-left;//no. of deletions if both elements are removed from the back of the array
        int mixed=(left+1)+(n-right);//no. of elements if one is deleted from the front and the other from the back
        
        return min({front,back,mixed}); //out of the above 3 methods, we'll return the one giving the minimum no. of deletions
    }

    int main(){
        int n;
        cout<<"enter the size of arr"<<endl;
        cin>>n;
        vector<int>arr(n);
        cout<<"input the elements of array"<<endl;
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }

        //function calling for finding the minimum number of deletions:
        int deletions = minimumDeletions(arr);
        cout<<deletions;

        return 0;
    }