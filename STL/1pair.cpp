#include<iostream>
using namespace std;
int main(){
    pair<int,int> ph = {1,2};
    cout<<ph.first<<" "<<ph.second;
    pair<int,pair<int,int>> p = {1,{2,3}};
    cout<<p.first<<" "<<p.second.first<<" "<<p.second.second;
    pair<int,int> arr[] = {{1,2},{2,3,},{2,4}};
    cout<<arr[1].first;
    
}