#include<bits/stdc++.h>
using namespace std;

void pprint(int n){
    int turn=0;
    for (int i=0;i<n;i++){
        if(i==0 || i==n-1){
            for(int j=0;j<n;j++){
                cout<<"*";
            }
        }
        for(int k=0;k<n;k++){
            if(turn!=0&&turn!=n-1){
                if(k==0 || k==n-1){
                    cout<<"*";
                }
                else{
                    cout<<" ";
                }
            }
            else{
                cout<<"";
            }
        }
        turn++;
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