#include<bits/stdc++.h>
using namespace std;

void pprint(int n){
    int nst1=n;
    int nst2=n;
    int nsp=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<nst1;j++){
            cout<<"*";
        }
        nst1--;
        for(int k=0;k<nsp;k++){
            cout<<" ";
        }
        nsp+=2;
        for(int l=0;l<nst2;l++){
            cout<<"*";
        }
        nst2--;
        cout<<endl;
    }
}

void pprint1(int n){
    for(int i=1;i<=n;i++){
        int nsp=2*(n-i);
        for(int j=0;j<i;j++){
            cout<<"*";
        }
        for(int k=0;k<nsp;k++){
            cout<<" ";
        }
        nsp-=2;
        for(int l=0;l<i;l++){
            cout<<"*";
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
        pprint1(n);
    }
    return 0;
}