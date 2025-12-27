#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void bubbleSort(vector<int>& arr) {
        int n=arr.size();
        bool swapped=false;
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n-i-1;j++){
                if(arr[j]>arr[j+1]){
                    swap(arr[j],arr[j+1]);
                    swapped=true;
                }
            }
            // If no two elements were swapped, then break
            if(!swapped) break;
        }
    }

int main(){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    vector<int>nums(n);

    //input the elements of array
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    //function calling to sort the array in ascending order by bubble sort algorithm.
    bubbleSort(nums);

    //printing the sorted array:
    cout<<"The sorted array :";
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }

    return 0;
}