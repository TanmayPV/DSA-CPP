#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[5]={1,2,3,2,1};
    int hash[13]={0};
    for(int i=0;i<5;i++){
        hash[arr[i]]+=1;
    }
    cout<<hash[1]<<" "<<hash[2]<<" "<<hash[3];
    return 0;
}