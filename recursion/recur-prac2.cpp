#include<bits/stdc++.h>
using namespace std;

void print(int i,int n){
    if(i>0){
        cout<<i<<endl;
        i--;
        print(i,n);
    }
    else{
        return;
    }
}

int main(){
    int n,i;
    cin>>n;
    i=n;
    print(i,n);
    return 0;
}