#include<bits/stdc++.h>
using namespace std;

void print(int i,int n){
    if(i>n){
        return;
    }
    print(i+1,n);
    cout<<i;
}

int main(){
    int n,i=1;
    cin>>n;
    print(i,n);
    return 0;
}