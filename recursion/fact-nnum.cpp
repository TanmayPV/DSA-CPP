#include<bits/stdc++.h>
using namespace std;

int fact(int n,int upuntil){
    if(n==0){
        return upuntil;
    }
    upuntil*=n;
    return fact(n-1,upuntil);
}

int main(){
    int n,mult,upuntil=1;
    cin>>n;
    mult=fact(n,upuntil);
    cout<<mult;
    return 0;   
}