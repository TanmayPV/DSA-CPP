#include<bits/stdc++.h>
using namespace std;

void pprint(int n){
    int k=1;
    for(int i=0;i<n;i++){
        for(char ch='A';ch<='A'+i;ch++){
            cout<<ch<<" ";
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