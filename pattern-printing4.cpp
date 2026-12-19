#include<bits/stdc++.h>
using namespace std;

void pprint(int n){
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void pprint2(int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<(2*(n-i)-1)/2;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

int main(){
    int x;
    cin>>x;
    for(int z=0;z<x;z++){
        int n;
        cin>>n;
        pprint(n);
        pprint2(n); 
    }
    return 0;
}