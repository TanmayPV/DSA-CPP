#include<bits/stdc++.h>
using namespace std;

void subsequence(int ind,int sum,int n,int arr[],vector<int> &ds){
    if(ind==n){
        if(sum==2){
            for(int x:ds){
                cout<<x<<" ";
            }
            cout<<"\n";
        }
        return;
    }
    ds.push_back(arr[ind]);
    subsequence(ind+1,sum+arr[ind],n,arr,ds);
    ds.pop_back();
    subsequence(ind+1,sum,n,arr,ds);
}

int main(){
    int arr[]={1,2,1};
    vector<int> ds;
    subsequence(0,0,3,arr,ds);
}