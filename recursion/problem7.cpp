#include<iostream>
using namespace std;
int sum = 0;
void sume(int uInput,int sum){
    if(uInput < 1)
    {
        cout<<sum;
        return;
    }
    sume(uInput-1, sum + uInput);
    
}
int main(){
    int uInput;
    cin>>uInput;
    sume(uInput,sum);
}