#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void selectionSort(vector<int> &arr) {
        int n=arr.size();
        
        for(int i=0;i<n;i++){
            int min_idx=i;
            for(int j=i+1;j<n;j++){
                if(arr[j]<arr[min_idx]);
                min_idx=j;
            }
            swap(arr[i],arr[min_idx]);
        }
        
    }

int main(){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    vector<int>nums(n);

    //input elements into the array:
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    //function calling to sort the array in ascending order using selection sort algorithm
    selectionSort(nums);

    //printing the sorted array:
    cout<<"The sorted array:";
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }

    return 0;
}