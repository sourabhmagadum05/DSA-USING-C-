#include<iostream>
using namespace std;
void reverseArry(int i, int array[],int n){
    if(i >= n/2) return;
    swap(array[i],array[n-i-1]);
    reverseArry(i+1,array,n);
}
int main(){
    int n;
    cout<<"enter the array size: ";cin>>n;
    int array[n];
    for(int i = 0; i < n; i++) cin>>array[i];
    reverseArry(0,array,n);
    for(int i = 0; i < n; i++) cout<<array[i]<<" ";

}