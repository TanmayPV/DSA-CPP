#include<bits/stdc++.h>
using namespace std;

void subsequence(int ind,vector<int> &ds,int arr[],int n){
    if(ind==n){
        if(ds.empty()){
            cout<<"{}";
        }
        else{
            for(int x:ds){
                cout<<x<<" ";
            }
        }
        cout<<"\n";
        return;
    }
    ds.push_back(arr[ind]);
    subsequence(ind+1,ds,arr,n);

    ds.pop_back();

    subsequence(ind+1,ds,arr,n);
}

int main(){
    int arr[]={3,1,2,4};
    int n=4;
    vector<int> ds;
    subsequence(0,ds,arr,n);
}