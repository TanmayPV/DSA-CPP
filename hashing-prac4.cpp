#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    map<int,int>mpp;
    for(int j=0;j<n;j++){
        mpp[arr[j]]++;
    }
    int maxf=0;
    int minf=0;
    for(auto it:mpp){
        if(it.second>maxf){
            maxf=it.second;
        }
    }
    minf=maxf;
    for(auto x:mpp){
        if(x.second<minf){
            minf=x.second;
        }
    }
    cout<<maxf<<" is the max frequency"<<endl;
    cout<<minf;
    return 0;
}