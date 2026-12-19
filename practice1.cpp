#include<bits/stdc++.h>
using namespace std;

int obt_input(){
    int age;
    cin>>age;
    return age;
}

int main(){
    int age;
    age=obt_input();
    if(age>=18)
    {
        cout<<"Adult";
    }
    else
    {
        cout<<"Child";
    }
    return 0;
}