#include <bits/stdc++.h>
using namespace std;

int sum(int num1,int num2){
    int sum=num1+num2;
    return sum;
}

int main(){
    int num1,num2,num3;
    cin>>num1>>num2;
    int res=sum(num1,num2);
    cout<<res;
    return 0;

}