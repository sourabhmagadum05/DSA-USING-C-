#include<iostream>
using namespace std;
int main(){
    for(char ch ='A'; ch <= 'E'; ch++){
        for(char cha = 'A'; cha <= ch; cha++){
            cout<<ch;
            
        }
        cout<<endl;
    }
}