#include<bits/stdc++.h>
using namespace std;

void max(int a,int b){
    if(a>b){
        cout<<"a is greater than b";
    }
    else{
        cout<<"b is greater than a";
    }
}

int main(){
    int a,b;
    cin>>a>>b;
    max(a,b);
    return 0;
}