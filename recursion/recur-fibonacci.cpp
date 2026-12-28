#include<bits/stdc++.h>
using namespace std;

int fibon(int i){
    if(i<=1){
        return i;
    }
    int last=fibon(i-1);
    int slast=fibon(i-2);
    return last + slast;
} 

int main(){
    int n;
    cin>>n;
    cout<<fibon(n);
}