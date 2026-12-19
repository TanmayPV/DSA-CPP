#include<bits/stdc++.h>
using namespace std;

string change(string str){
    str[(str.size())-1]='z';
    return str;
}

int main(){
    string str;
    cin>>str;
    string lasttoz=change(str);
    cout<<lasttoz<<" is the new string with last letter z"<<"\n";
    cout<<(str.size())<<" is the length of the string"<<"\n";
    return 0;
}