#include<bits/stdc++.h>
using namespace std;

void pprint(int n){
    int curr=n;
    int start=0;
    int end=n-1;
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            if(i==start||j==start){
                if(i==end||j==end){
                    cout<<"*";
                }
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}

int main(){
    int x;
    cin>>x;
    for(int y=0;y<x;y++){
        int n;
        cin>>n;
        pprint(n);
    }
    return 0;
}