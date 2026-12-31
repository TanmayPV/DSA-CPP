#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    map<int,int> mpp;
    for(int j=0;j<n;j++){
        mpp[arr[j]]++;
    }
    int p;
    cin>>p;
    for(int k=0;k<p;k++){
        int num;
        cin>>num;
        cout<<mpp[num]<<endl;
    }
    return 0;
}