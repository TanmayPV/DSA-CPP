#include<bits/stdc++.h>
using namespace std;

void rev(int arr[],int n,int i){
    if(i>=n-1){
        return;
        //8 and 4 7 and 5 6 and 6
    }
    swap(arr[i],arr[n-1]);
    rev(arr,n-1,i+1);
}

int main(){
    int n,arr[n];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    rev(arr,n,0);
    for(int j=0;j<n;j++){
        cout<<arr[j]<<" ";
    }
    return 0;
}