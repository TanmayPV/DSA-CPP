#include<bits/stdc++.h>
using namespace std;

void subsequence(int ind,int n,int sum,int &maxSum,vector<int> &ds,int arr[]){
    if(ind>=n){
        maxSum=max(maxSum,sum);
        return;
    }
    ds.push_back(arr[ind]);
    subsequence(ind+2,n,sum+arr[ind],maxSum,ds,arr);
    ds.pop_back();
    subsequence(ind+1,n,sum,maxSum,ds,arr);
}

int main(){
    int arr[]={2,1,4,9};
    vector<int>ds;
    int maxSum=0;
    subsequence(0,4,0,maxSum,ds,arr);
    cout<<maxSum;
    return 0;
}