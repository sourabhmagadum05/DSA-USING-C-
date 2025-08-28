#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i = 0; i < n; i++){
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }
        char ch = 'A';
        int breackpont  = (i*2+1)/2;
        for(int j=1; j<=i*2+1; j++){
            cout<<ch;
            if(j <= breackpont) ch++;
            else ch--;
            
        }
        for(int j=0; j<n-i-1; j++){

        }
        cout<<endl;
    }
}