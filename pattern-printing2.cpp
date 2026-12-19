#include<bits/stdc++.h>
using namespace std;

void pprint(int n){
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
        pprint(n);
    }
    return 0;
}