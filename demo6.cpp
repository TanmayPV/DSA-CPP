#include<bits/stdc++.h>
using namespace std;

int main()
{
    int age;
    cin >> age;
    if (age<18)
    {
        cout << "Not eligible for a job";
    }
    else if(age<=54){
        cout<<"Eligible for a job";
    }
    else if(age>54 && age<=57){
        cout<<"Eligible but close to retirement";
    }
    else if(age>57){
        cout<<"Too old";
    }
    return 0;

}