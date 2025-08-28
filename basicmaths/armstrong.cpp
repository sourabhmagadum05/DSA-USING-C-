#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int asto = n;
    int sum = 0;
    while(n>0){
        int ld = n%10;
        sum = sum+(ld*ld*ld);
        n = n/10;
    }
    cout<<sum;
if(asto == sum) cout<<"True";
else cout<<"False";
}