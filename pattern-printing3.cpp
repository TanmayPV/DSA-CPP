#include<bits/stdc++.h>
using namespace std;

void pprint2(int n){
    for(int j=0;j<n;j++){
        for(int k=0;k<n-j;k++){
            cout<<" ";
        }
        for(int t=0;t<2*j-1;t++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void pprint1(int n){
    for(int j=0;j<n;j++){
        for(int t=0;t<j;t++){
            cout<<" ";
        }
        for(int k=0;k<(2*(n-j))-1;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}

int main(){
    int t;
    cin>>t;
    for (int i=0;i<t;i++){
        int n;
        cin>>n;
        pprint2(n);
        pprint1(n);
    }
    return 0;
}