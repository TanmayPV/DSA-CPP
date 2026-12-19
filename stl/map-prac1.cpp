#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[] = {4, 2, 4, 1, 2, 4};
    int size=sizeof(arr)/sizeof(arr[0]);

    map<int,int>mp;
    for(int i=0;i<size;i++){
        mp[arr[i]]++;
    }

    for(auto it:mp){
        cout<<it.first<<"-->"<<it.second<<endl;
    }

    return 0;
}