#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int inpu = n;
    int rev = 0; 
     while (n>0)
    {
        int lastdigit = n%10;
        rev = (rev *10)+lastdigit;
         n = n/10;
    }
    cout<<rev;
    if(inpu==rev){
        cout<<"it is palindrome";
    }else{
        cout<<"it is not palindrome";
    }
}