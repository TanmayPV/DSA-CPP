#include<bits/stdc++.h>
using namespace std;

int main(){
    int x,count=0;
    cin>>x;
    int arr[5]={1,2,3,2,1};
    for(int i=0;i<5;i++){
        if(arr[i]==x){
            count++;
        }
    }
    cout<<count;
    return 0;
}