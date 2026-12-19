#include <bits/stdc++.h>
using namespace std;

/*You have an array of pairs:
pair<int, int> arr[] = {{1, 5}, {3, 2}, {2, 2}, {4, 5}};
Write a boolean comparator function comp and a sort() call that sorts arr in descending order of the second element, and if the second elements are equal, in ascending order of the first element.*/

bool comp(pair<int,int> p1,pair<int,int> p2){
    if (p1.second>p2.second){
        return true;
    }
    if(p1.second<p2.second){
        return false;
    }
    return p1.first<p2.first;
}

int main(){
    pair<int, int> arr[] = {{1, 5}, {3, 2}, {2, 2}, {4, 5}};
    int n=sizeof(arr)/sizeof(arr[0]);
    sort(arr,arr+n,comp);
    for(int i=0;i<n;i++){
        cout<<"{"<<arr[i].first<<","<<arr[i].second<<"}";
    }
    return 0;
}