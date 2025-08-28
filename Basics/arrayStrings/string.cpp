#include<iostream>
using namespace std;
int main(){
    string s = "sourabh";
    cout << s[4];
    int len = s.size();
    cout << s[len-1];
    s[len-1] = 'M';
    cout << s;
    return 0;
}