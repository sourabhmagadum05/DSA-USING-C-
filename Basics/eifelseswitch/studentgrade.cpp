#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"Enter your marks";
    cin>>marks;
    if(marks >= 80){
        cout<<"grade:A"<<endl;
    }else if(marks >= 60){
        cout<<"grade:B"<<endl;
    }else if(marks >= 50){
        cout<<"grade:C"<<endl;
    }else if(marks >= 45){
        cout<<"grade:D"<<endl;
    }else if(marks >= 25){
        cout<<"grade:E"<<endl;
    }else{
        cout<<"grade:f";
    }
}