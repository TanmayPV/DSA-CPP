#include<bits/stdc++.h>
using namespace std;

void add100(int arr[],int n){
    for (int j=0;j<n;j++){
        arr[j]+=100;
    }
    for (int k=0;k<n;k++){
        cout<<" "<<arr[k];
    }
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    add100(arr,n);
    return 0;
}