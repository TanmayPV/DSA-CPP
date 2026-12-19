#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v1={10,20,30,40,50};
    v1.erase(v1.begin()+1,v1.begin()+2);
    v1.insert(v1.begin()+1,2,99);
    for(auto it=v1.begin();it!=v1.end();it++){
        cout<<*(it)<<" ";
    }
    return 0;
}