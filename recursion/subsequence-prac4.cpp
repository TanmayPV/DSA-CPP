#include<bits/stdc++.h>
using namespace std;

void subsequence(int ind,int n,int target,int sum,vector<int> &ds,int arr[]){
    if(ind==n){
        if(sum==target){
            for(int x:ds){
                cout<<x<<" ";
            }
            cout<<"\n";
        }
        return;
    }
    if (sum + arr[ind] <= target) {
        ds.push_back(arr[ind]);
        subsequence(ind, n, target, sum + arr[ind], ds, arr); 
        ds.pop_back();
    }
    subsequence(ind+1,n,target,sum,ds,arr);
}

int main(){
    int arr[] = {2,3,6,7};
    vector<int>ds;
    subsequence(0,4,7,0,ds,arr);
    return 0;
}