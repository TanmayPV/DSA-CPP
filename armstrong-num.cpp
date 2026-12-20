#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,totsum=0,orgn;
    cin>>n;
    orgn=n;
    vector<int>v;
    while(n!=0){
        int num=n%10;
        n=n/10;
        v.emplace_back(num);
    }
    vector<int> sum(v.size(),1);
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v.size();j++){
            sum[i]*=v[i];
        }
    }
    for(int k=0;k<sum.size();k++){
        totsum+=sum[k];
    }
    if(orgn==totsum){
        cout<<"It is a armstrong number";
    }
    else{
        cout<<"Not an armstrong number";
    }
    return 0;
}  