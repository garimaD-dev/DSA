#include<iostream>
#include<vector>
#include<set>
using namespace std; 

vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int>st(nums1.begin(),nums1.end()); //inserted the 1st array into set, so all it's duplicate elements are removed
        set<int>ans; //declared a set ds for storing final answer

        for(int x:nums2){
            if(st.count(x)) ans.insert(x);// st.count(x) checks is element x of nums2 is present in the set st of nums1 or not, if it does then it inserts that value in the set ans which also directly stores only unique values which are common in both nums 1 and nums2
        }

        return vector<int>(ans.begin(),ans.end()); //returning the answer set in the form of a vector.
    }

int main(){
    int n,m;
    cout<<"enter the size of both the array";
    cin>>n>>m;
    vector<int>arr1(n);
    vector<int>arr2(m);

    //input elements into the arrays:
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    for(int i=0;i<m;i++){
        cin>>arr2[i];
    }

    //function calling to find the intersection of both the arrays:
    vector<int>result=intersection(arr1,arr2);

    cout<<"Intersection:"<<endl;
    for(int x:result){
        cout<<x<<" ";
    }

    return 0;
}