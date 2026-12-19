#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,num,sum=1;
    cin>>n;
    int org_num=n;
    vector<int>v;
    while(n!=0){
        num=n%10;
        n=n/10;
        v.emplace_back(num);
    }
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v.size();j++){
            sum*=v[i];
        }
    }
    cout<<sum;
    if(sum==org_num) cout<<"It is a armstrong number";
    else {
        cout<<"Not a armstrong number";
    }
    return 0;
}  