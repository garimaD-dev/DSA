#include<iostream>
#include<algorithm>
#include<vector>
#include<unordered_map>
using namespace std;

int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int>freq; //used unordered_map to store the element along with its freq in a pair
        int n=nums.size(); //stores the size of given array
        int maxFreq=0; //initialisied a variable to store the maximum frequency
        for(int i=0;i<n;i++){
            freq[nums[i]]++;  //loop to store the freq of each element
        }
        for(auto x : freq){
            maxFreq=max(maxFreq,x.second);  //loop to find the maximum frequency out of all the frequencies of all elements
        }
        int count =0;
        for(auto x : freq){
            if(x.second==maxFreq) count++; //loop to check the number of elements having the same maximum frequency
        }
        return count*maxFreq; //finally returning the maximum frequency of elements in an array
    }

int main(){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    vector<int>arr(n);

    //input the elements of the array:
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //function calling to give the maximum of frequency of element:
    int maxFrequency=maxFrequencyElements(arr);

    cout<<maxFrequency; //displaying the maximum frequency

    return 0;
}