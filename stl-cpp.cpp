#include<bits/stdc++.h>
using namespace std;

void usingvectors(){
    vector<int> v;
    vector<int>::iterator it=v.begin();
    //v.begin->first thing in the vector
    //v.end->last + 1 thing in the vector. Use it-- to refer to it

    for(vector<int>::iterator it=v.begin(); it!=v.end();it++){
        cout<<*(it)<<endl;
    }//Runs a loop to print all the contents of the vector

    for(auto it=v.begin();it!=v.end();it++){
        cout<<*(it)<<endl;
    }//Auto automatically does the defining part for you 

    v.erase(v.begin()+1);//erases whatevers on that address

    v.erase(v.begin()+1,v.begin()+3);//erase everything in between 
    
    v.insert(v.begin()+1,100);//(place to insert,what to insert)

    v.insert(v.begin()+2,2,20);//{1,2,20,20,3,4}

    


}

int main(){
    usingvectors();
}