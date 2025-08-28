#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Enter your age";
    cin>>age;
    if(age<18){
        cout<<"Your not elgible for job"<<endl;
    }else if(age>18 && age <55){
        cout<<"Your algible for job"<<endl;
    }else if(age>55 && age<57){
        cout<<"your aligible for job but your ritairment soon"<<endl;
    }else if(age>57){
        cout<<"You are now retared"<<endl;
    }

}
