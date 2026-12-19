#include<bits/stdc++.h>
using namespace std;

int pprint(int n){
    int nsp=(2*(n-1));
    for (int i=1;i<=n;i++){
        int p=1;
        for (int j=0;j<i;j++){
            cout<<p;
            p++;
        }
        for(int k=0;k<nsp;k++){
            cout<<" ";
        }
        nsp-=2;
        int q=i;
        for(int t=0;t<i;t++){
            cout<<q;
            q--;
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