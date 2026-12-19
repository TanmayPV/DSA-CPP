#include<bits/stdc++.h>
using namespace std;

int main(){
    set<int> s={2,4,6,8};
    auto t=s.find(2);
    if(t!=s.end()){
        cout<<"Available";
    }else{
        cout<<"Not available";
    }
    return 0;
}