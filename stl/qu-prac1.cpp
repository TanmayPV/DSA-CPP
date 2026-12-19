#include<bits/stdc++.h>
using namespace std;

int main(){
    queue<int> qu;
    qu.push(5);
    qu.push(10);
    qu.push(20);
    qu.back()+=5;
    qu.pop();

    cout<<qu.front()<<" "<<qu.back();
    return 0;
}