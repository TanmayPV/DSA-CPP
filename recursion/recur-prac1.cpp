#include<bits/stdc++.h>
using namespace std;

void print(int i,int n,string name){
    if(i<n){
        cout<<name<<endl;
        i++;
        print(i,n,name);
    }
    if(i>=n){
        return;
    }
}

int main(){
    int n;
    string name;
    cin>>name;
    cin>>n;
    int i=0;
    print(i,n,name);
    return 0;
}